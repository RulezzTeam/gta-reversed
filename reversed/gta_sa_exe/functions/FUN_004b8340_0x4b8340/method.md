# Function: `FUN_004b8340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8340` |
| **Signature** | `undefined FUN_004b8340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b8340\n0x4b836f"]
    BB1["Block 1\n0x4b8371\n0x4b837e"]
    BB2["Block 2\n0x4b8380\n0x4b838f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8340 | 0x4b836f | 0 | 2 |
| 1 | 0x4b8371 | 0x4b837e | 1 | 1 |
| 2 | 0x4b8380 | 0x4b838f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8340["FUN_004b8340"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_004b8340 -->|"call"| FUN_004b5620_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_004b8340 -->|"call"| FUN_004ac450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x4b8359` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x4b8373` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b8d8` | — | — | DATA | No | Yes |
