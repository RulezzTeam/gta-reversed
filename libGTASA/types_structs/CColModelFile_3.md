# Struct `CColModelFile`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/FileLoader.cpp/CFileLoader/LoadCollisionModelVer4` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBoundingBox`](CBoundingBox.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CColSphere`](CColSphere.md) |
| `struct_field` | [`CColBox`](CColBox.md) |
| `struct_field` | [`CColLine`](CColLine.md) |
| `struct_field` | [`CompressedVector`](CompressedVector.md) |
| `struct_field` | [`CSerializedColTriangle`](CSerializedColTriangle.md) |
| `struct_field` | [`CSerializedColTrianglePlane`](CSerializedColTrianglePlane.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_box | CBoundingBox | 40 |  |  |
| 0x28 | m_nNoOfSpheres | int16 | 2 |  |  |
| 0x2a | m_nNoOfBoxes | int16 | 2 |  |  |
| 0x2c | m_nNoOfTriangles | int16 | 2 |  |  |
| 0x2e | m_nNoOfLines | int8 | 1 |  |  |
| 0x2f | m_level | uint8 | 1 |  |  |
| 0x30 | m_hasCollisionVolumes | uint8:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_hasShadowTris | uint8:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_useColModelSections | uint8:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_useDisksNotLines | uint8:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_useSingleAlloc | uint8:1 | 1 | bitfield[None+None] |  |
| 0x38 | m_pSphereArray | CColSphere * | 8 |  |  |
| 0x40 | m_pBoxArray | CColBox * | 8 |  |  |
| 0x48 | m_pLineArray | CColLine * | 8 |  |  |
| 0x50 | m_pTriCompressedVectorArray | CompressedVector * | 8 |  |  |
| 0x58 | m_pTriangleArray | CSerializedColTriangle * | 8 |  |  |
| 0x60 | m_pTrianglePlaneArray | CSerializedColTrianglePlane * | 8 |  |  |
| 0x68 | m_nNoOfShadTriangles | int32 | 4 |  |  |
| 0x70 | m_pTriCompressedShadVectorArray | CompressedVector * | 8 |  |  |
| 0x78 | m_pShadTriangleArray | CSerializedColTriangle * | 8 |  |  |
| 0x80 | m_pShadEdges | uint16 * | 8 |  |  |
