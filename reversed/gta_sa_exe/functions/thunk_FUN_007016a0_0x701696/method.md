# Function: `thunk_FUN_007016a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701696` |
| **Signature** | `undefined thunk_FUN_007016a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007016a0` @ `0x7016a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x701696\n0x701696"]
    BB1["Block 1\n0x7016a0\n0x701759"]
    BB2["Block 2\n0x70175f\n0x701765"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701696 | 0x701696 | 0 | 1 |
| 1 | 0x7016a0 | 0x701759 | 2 | 2 |
| 2 | 0x70175f | 0x701765 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `uStack00000010` | local | 10 |
| `uVar2` | local | 2 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007016a0["thunk_FUN_007016a0"]
    FUN_00401092_caller["FUN_00401092"]
    FUN_00401092_caller --> thunk_FUN_007016a0
    _rand_callee["_rand"]
    thunk_FUN_007016a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007016a0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    thunk_FUN_007016a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007016a0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    thunk_FUN_007016a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007016a0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401092` | `—` | `0x401092` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x7016b2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7016ce` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7016ee` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70170a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x701721` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x701743` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4010a3` | FUN_00401092 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7016a0` | FUN_007016a0 | thunk_FUN_007016a0 | — | UNCONDITIONAL_JUMP | No | Yes |
