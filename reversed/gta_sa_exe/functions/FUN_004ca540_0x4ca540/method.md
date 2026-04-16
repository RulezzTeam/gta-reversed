# Function: `FUN_004ca540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca540` |
| **Signature** | `undefined FUN_004ca540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca540\n0x4ca54d"]
    BB1["Block 1\n0x4ca54f\n0x4ca552"]
    BB2["Block 2\n0x4ca554\n0x4ca557"]
    BB3["Block 3\n0x4ca55d\n0x4ca561"]
    BB4["Block 4\n0x4ca563\n0x4ca57d"]
    BB5["Block 5\n0x4ca583\n0x4ca594"]
    BB6["Block 6\n0x4ca559\n0x4ca55c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca540 | 0x4ca54d | 0 | 2 |
| 1 | 0x4ca54f | 0x4ca552 | 1 | 2 |
| 2 | 0x4ca554 | 0x4ca557 | 1 | 2 |
| 3 | 0x4ca55d | 0x4ca561 | 2 | 2 |
| 4 | 0x4ca563 | 0x4ca57d | 1 | 1 |
| 5 | 0x4ca583 | 0x4ca594 | 2 | 0 |
| 6 | 0x4ca559 | 0x4ca55c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ca540["FUN_004ca540"]
    None_callee[""]
    FUN_004ca540 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ca57d` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f73f8` | FUN_007f72e0 | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
