# Function: `FUN_00531ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531ee0` |
| **Signature** | `undefined FUN_00531ee0(void)` |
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
    BB0["Block 0\n0x531ee0\n0x531eee"]
    BB1["Block 1\n0x531ef0\n0x531ef9"]
    BB2["Block 2\n0x531efb\n0x531f1b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531ee0 | 0x531eee | 0 | 1 |
| 1 | 0x531ef0 | 0x531ef9 | 2 | 2 |
| 2 | 0x531efb | 0x531f1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x530500, 8) |
| call_arg | callee: (ram, 0x530640, 8) |
| call_arg | callee: (ram, 0x52d260, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531ee0["FUN_00531ee0"]
    FUN_00530500_callee["FUN_00530500"]
    FUN_00531ee0 -->|"call"| FUN_00530500_callee
    FUN_00530640_callee["FUN_00530640"]
    FUN_00531ee0 -->|"call"| FUN_00530640_callee
    FUN_0052d260_callee["FUN_0052d260"]
    FUN_00531ee0 -->|"call"| FUN_0052d260_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00530500` | `—` | `0x530500` | `0x531f05` | No | No |  |
| `FUN_00530640` | `—` | `0x530640` | `0x531f0c` | No | No |  |
| `FUN_0052d260` | `—` | `0x52d260` | `0x531f13` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84d925` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
