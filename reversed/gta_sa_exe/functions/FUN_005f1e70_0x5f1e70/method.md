# Function: `FUN_005f1e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1e70` |
| **Signature** | `undefined FUN_005f1e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1e70\n0x5f1ee9"]
    BB1["Block 1\n0x5f1eeb\n0x5f1ef3"]
    BB2["Block 2\n0x5f1ef9\n0x5f1f20"]
    BB3["Block 3\n0x5f1f22\n0x5f1f29"]
    BB4["Block 4\n0x5f1f2d\n0x5f1f54"]
    BB5["Block 5\n0x5f1f56\n0x5f1f5d"]
    BB6["Block 6\n0x5f1f61\n0x5f1f8b"]
    BB7["Block 7\n0x5f1f8d\n0x5f1f8d"]
    BB8["Block 8\n0x5f1f8f\n0x5f1f92"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1e70 | 0x5f1ee9 | 0 | 2 |
| 1 | 0x5f1eeb | 0x5f1ef3 | 1 | 1 |
| 2 | 0x5f1ef9 | 0x5f1f20 | 2 | 2 |
| 3 | 0x5f1f22 | 0x5f1f29 | 1 | 1 |
| 4 | 0x5f1f2d | 0x5f1f54 | 2 | 2 |
| 5 | 0x5f1f56 | 0x5f1f5d | 1 | 1 |
| 6 | 0x5f1f61 | 0x5f1f8b | 2 | 2 |
| 7 | 0x5f1f8d | 0x5f1f8d | 1 | 1 |
| 8 | 0x5f1f8f | 0x5f1f92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fStack_30` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 9 |
| `fVar5` | local | 6 |
| `fVar6` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5f1500, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1e70["FUN_005f1e70"]
    FUN_004bae30_caller["FUN_004bae30"]
    FUN_004bae30_caller --> FUN_005f1e70
    FUN_005f3640_caller["FUN_005f3640"]
    FUN_005f3640_caller --> FUN_005f1e70
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1e70 -->|"call"| FUN_0059c910_callee
    FUN_005f1500_callee["FUN_005f1500"]
    FUN_005f1e70 -->|"call"| FUN_005f1500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bae30` | `—` | `0x4bae30` |
| `FUN_005f3640` | `—` | `0x5f3640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f1ea1` | No | No |  |
| `FUN_005f1500` | `—` | `0x5f1500` | `0x5f1eb0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bae71` | FUN_004bae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f364b` | FUN_005f3640 | — | UNCONDITIONAL_CALL | Yes | Yes |
