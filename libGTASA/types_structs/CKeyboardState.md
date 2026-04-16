# Struct `CKeyboardState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pad.h` |
| **Size** | 624 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CKeyboardState::CKeyboardState` |

Related class-like documentation: [`CKeyboardState`](CKeyboardState.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Clear` | `0x5dabd0` | No | [`function doc`](../functions/CKeyboardState_Clear_0x5dabd0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | kFunc | int16[12] | 24 |  |  |
| 0x18 | kAscii | int16[256] | 512 |  |  |
| 0x218 | kESC | int16 | 2 |  |  |
| 0x21a | kINS | int16 | 2 |  |  |
| 0x21c | kDEL | int16 | 2 |  |  |
| 0x21e | kHOME | int16 | 2 |  |  |
| 0x220 | kEND | int16 | 2 |  |  |
| 0x222 | kPGUP | int16 | 2 |  |  |
| 0x224 | kPGDN | int16 | 2 |  |  |
| 0x226 | kUP | int16 | 2 |  |  |
| 0x228 | kDOWN | int16 | 2 |  |  |
| 0x22a | kLEFT | int16 | 2 |  |  |
| 0x22c | kRIGHT | int16 | 2 |  |  |
| 0x22e | kSCROLL_LOCK | int16 | 2 |  |  |
| 0x230 | kPAUSE_BREAK | int16 | 2 |  |  |
| 0x232 | kNUMPAD_NUMLOCK | int16 | 2 |  |  |
| 0x234 | kNUMPAD_DIVIDE | int16 | 2 |  |  |
| 0x236 | kNUMPAD_TIMES | int16 | 2 |  |  |
| 0x238 | kNUMPAD_MINUS | int16 | 2 |  |  |
| 0x23a | kNUMPAD_PLUS | int16 | 2 |  |  |
| 0x23c | kNUMPAD_ENTER | int16 | 2 |  |  |
| 0x23e | kNUMPAD_DOT | int16 | 2 |  |  |
| 0x240 | kNUMPAD_ONE | int16 | 2 |  |  |
| 0x242 | kNUMPAD_TWO | int16 | 2 |  |  |
| 0x244 | kNUMPAD_THREE | int16 | 2 |  |  |
| 0x246 | kNUMPAD_FOUR | int16 | 2 |  |  |
| 0x248 | kNUMPAD_FIVE | int16 | 2 |  |  |
| 0x24a | kNUMPAD_SIX | int16 | 2 |  |  |
| 0x24c | kNUMPAD_SEVEN | int16 | 2 |  |  |
| 0x24e | kNUMPAD_EIGHT | int16 | 2 |  |  |
| 0x250 | kNUMPAD_NINE | int16 | 2 |  |  |
| 0x252 | kNUMPAD_ZERO | int16 | 2 |  |  |
| 0x254 | kBACKSP | int16 | 2 |  |  |
| 0x256 | kTAB | int16 | 2 |  |  |
| 0x258 | kCAPSLK | int16 | 2 |  |  |
| 0x25a | kENTER | int16 | 2 |  |  |
| 0x25c | kLSHIFT | int16 | 2 |  |  |
| 0x25e | kRSHIFT | int16 | 2 |  |  |
| 0x260 | k98_SHIFT | int16 | 2 |  |  |
| 0x262 | kLCTRL | int16 | 2 |  |  |
| 0x264 | kRCTRL | int16 | 2 |  |  |
| 0x266 | kLALT | int16 | 2 |  |  |
| 0x268 | kRALT | int16 | 2 |  |  |
| 0x26a | kLEFT_WINDOW_KEY | int16 | 2 |  |  |
| 0x26c | kRIGHT_WINDOW_KEY | int16 | 2 |  |  |
| 0x26e | kWINDOW_RIGHT_CLICK_KEY | int16 | 2 |  |  |
