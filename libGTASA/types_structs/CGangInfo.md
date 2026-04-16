# Struct `CGangInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Gangs.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CGangInfo::CGangInfo` |

Related class-like documentation: [`CGangInfo`](CGangInfo.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CGangInfo` | `0x694b14` | No | [`function doc`](../functions/CGangInfo_CGangInfo_0x694b14.md) |
| `~CGangInfo` | `0x694b28` | No | [`function doc`](../functions/CGangInfo_dtor_CGangInfo_0x694b28.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `param_type` | [`CGangInfo`](CGangInfo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CGangInfo`](CGangInfo.md) |
| `param_type` | [`~CGangInfo`](../types_funcdefs/dtor_CGangInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | PedModelOverride | int8 | 1 |  |  |
| 0x4 | FirstWeapon | eWeaponType | 4 |  |  |
| 0x8 | SecondWeapon | eWeaponType | 4 |  |  |
| 0xc | ThirdWeapon | eWeaponType | 4 |  |  |

## References: `CGangInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87ca50` | — | — | INDIRECTION | Yes |
| `0x8e1e28` | — | — | DATA | Yes |
