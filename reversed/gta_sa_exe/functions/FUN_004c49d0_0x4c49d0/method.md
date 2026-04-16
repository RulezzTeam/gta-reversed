# Function: `FUN_004c49d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c49d0` |
| **Signature** | `undefined FUN_004c49d0(void)` |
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
    BB0["Block 0\n0x4c49d0\n0x4c49d8"]
    BB1["Block 1\n0x4c49da\n0x4c49f4"]
    BB2["Block 2\n0x4c49f5\n0x4c49f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c49d0 | 0x4c49d8 | 0 | 2 |
| 1 | 0x4c49da | 0x4c49f4 | 1 | 1 |
| 2 | 0x4c49f5 | 0x4c49f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c49d0["FUN_004c49d0"]
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_004c49d0 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c49d0 -->|"call"| FUN_007f05a0_callee
    FUN_004c4440_callee["FUN_004c4440"]
    FUN_004c49d0 -->|"call"| FUN_004c4440_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x4c49df` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c49e5` | No | No |  |
| `FUN_004c4440` | `—` | `0x4c4440` | `0x4c49f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bc50` | — | — | DATA | No | Yes |
