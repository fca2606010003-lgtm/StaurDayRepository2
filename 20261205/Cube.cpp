#include "Cube.h"
Cube::Cube(VECTOR position, float size, unsigned int color)
{
	this->position = position;
	this->initalPosition = position;
	this->size = size;
	this->color = color;
}

void Cube::Move(float x, float y, float z)
{
	MATRIX moveMatrix = MGetTranslate(VGet(x, y, z));

	//åªç›ÇÃç¿ïWÇ…à⁄ìÆçsóÒÇìKâû
	position = VTransform(position, moveMatrix);
}

void Cube::Draw()const
{
	VECTOR minPosition = {
		position.x - size,
		position.y - size,
		position.z - size

	};

	VECTOR maxPosition = {
		position.x + size,
		position.y + size,
		position.z + size
	};

	DrawCube3D(
		minPosition,
		maxPosition,
		color, color,
		TRUE
	);
}

void Cube::Reset()
{
	position = initalPosition;
}

VECTOR Cube::GetPosition() const
{


	return position;
}
