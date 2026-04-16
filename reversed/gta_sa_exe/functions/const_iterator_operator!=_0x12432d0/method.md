# Function: `const_iterator::operator!=`

> **Qualified Name:** `const_iterator::const_iterator::operator!=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12432d0` |
| **Signature** | `undefined const_iterator::operator!=(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `const_iterator` |
| **Class** | `const_iterator` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::const_iterator::operator!=(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::const_iterator const &)const 
 public: bool __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::const_iterator::operator!=(class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::const_iterator const &)const 
 public: bool __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::const_iterator::operator!=(class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::const_iterator const &)const 

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12432d0\n0x12432ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12432d0 | 0x12432ee | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    const_iterator__operator__["const_iterator::operator!="]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> const_iterator__operator__
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> const_iterator__operator__
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> const_iterator__operator__
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> const_iterator__operator__
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> const_iterator__operator__
    FUN_01241b50_caller["FUN_01241b50"]
    FUN_01241b50_caller --> const_iterator__operator__
    FUN_00cc2ae0_caller["FUN_00cc2ae0"]
    FUN_00cc2ae0_caller --> const_iterator__operator__
    FUN_0113f800_caller["FUN_0113f800"]
    FUN_0113f800_caller --> const_iterator__operator__
    FUN_01244720_caller["FUN_01244720"]
    FUN_01244720_caller --> const_iterator__operator__
    FUN_012a9150_caller["FUN_012a9150"]
    FUN_012a9150_caller --> const_iterator__operator__
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> const_iterator__operator__
    FUN_0113efb0_caller["FUN_0113efb0"]
    FUN_0113efb0_caller --> const_iterator__operator__
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> const_iterator__operator__
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> const_iterator__operator__
    FUN_00cc0a00_caller["FUN_00cc0a00"]
    FUN_00cc0a00_caller --> const_iterator__operator__
    FUN_012a9bc0_caller["FUN_012a9bc0"]
    FUN_012a9bc0_caller --> const_iterator__operator__
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> const_iterator__operator__
    const_iterator__operator___callee["const_iterator::operator=="]
    const_iterator__operator__ -->|"call"| const_iterator__operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_00cc2ae0` | `—` | `0xcc2ae0` |
| `FUN_0113f800` | `—` | `0x113f800` |
| `FUN_01244720` | `—` | `0x1244720` |
| `FUN_012a9150` | `—` | `0x12a9150` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_0113efb0` | `—` | `0x113efb0` |
| `FUN_01241d50` | `—` | `0x1241d50` |
| `FUN_01241c30` | `—` | `0x1241c30` |
| `FUN_00cc0a00` | `—` | `0xcc0a00` |
| `FUN_012a9bc0` | `—` | `0x12a9bc0` |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_012a71a0` | `—` | `0x12a71a0` |
| `FUN_012a95f0` | `—` | `0x12a95f0` |
| `FUN_01243d00` | `—` | `0x1243d00` |
| `FUN_00e3d560` | `—` | `0xe3d560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x12432de` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0a61` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2af4` | FUN_00cc2ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d574` | FUN_00e3d560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021676` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a6d` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c1d` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089ec2` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10973c7` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e68d` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eff7` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f814` | FUN_0113f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a71e0` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a915b` | FUN_012a9150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9625` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9bd4` | FUN_012a9bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa16b` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243d61` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241b92` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c78` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241e00` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241fc6` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241fea` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242545` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242607` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244781` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `const_iterator`

```mermaid
classDiagram
    class const_iterator {
        operator!=()
        operator==()
        operator!=()
        operator==()
        operator!=()
    }
    note "No inheritance relations found"
```

