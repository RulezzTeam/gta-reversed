# Function: `FUN_007d06c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d06c0` |
| **Signature** | `undefined FUN_007d06c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7d06c0\n0x7d06d0"]
    BB1["Block 1\n0x7d06d2\n0x7d06df"]
    BB2["Block 2\n0x7d06e3\n0x7d06e9"]
    BB3["Block 3\n0x7d06eb\n0x7d0703"]
    BB4["Block 4\n0x7d0705\n0x7d070e"]
    BB5["Block 5\n0x7d0713\n0x7d0714"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d06c0 | 0x7d06d0 | 0 | 2 |
| 1 | 0x7d06d2 | 0x7d06df | 1 | 1 |
| 2 | 0x7d06e3 | 0x7d06e9 | 2 | 2 |
| 3 | 0x7d06eb | 0x7d0703 | 2 | 2 |
| 4 | 0x7d0705 | 0x7d070e | 2 | 2 |
| 5 | 0x7d0713 | 0x7d0714 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar5` | local | 3 |
| `uVar3` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d13b0, 8) |
| call_arg | callee: (ram, 0x7d0720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d06c0["FUN_007d06c0"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d06c0
    FUN_007d13b0_callee["FUN_007d13b0"]
    FUN_007d06c0 -->|"call"| FUN_007d13b0_callee
    FUN_007d0720_callee["FUN_007d0720"]
    FUN_007d06c0 -->|"call"| FUN_007d0720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d13b0` | `—` | `0x7d13b0` | `0x7d06c6` | No | No |  |
| `FUN_007d0720` | `—` | `0x7d0720` | `0x7d06ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf8c2` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
