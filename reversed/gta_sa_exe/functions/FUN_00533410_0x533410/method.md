# Function: `FUN_00533410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533410` |
| **Signature** | `undefined FUN_00533410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x533410\n0x533435"]
    BB1["Block 1\n0x533440\n0x533455"]
    BB2["Block 2\n0x533457\n0x533460"]
    BB3["Block 3\n0x533462\n0x533476"]
    BB4["Block 4\n0x533478\n0x53347b"]
    BB5["Block 5\n0x53347d\n0x533481"]
    BB6["Block 6\n0x533482\n0x533489"]
    BB7["Block 7\n0x53348b\n0x533492"]
    BB8["Block 8\n0x533494\n0x5334c2"]
    BB9["Block 9\n0x5334c5\n0x5334d0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533410 | 0x533435 | 0 | 2 |
| 1 | 0x533440 | 0x533455 | 2 | 2 |
| 2 | 0x533457 | 0x533460 | 1 | 2 |
| 3 | 0x533462 | 0x533476 | 1 | 2 |
| 4 | 0x533478 | 0x53347b | 2 | 2 |
| 5 | 0x53347d | 0x533481 | 1 | 1 |
| 6 | 0x533482 | 0x533489 | 4 | 2 |
| 7 | 0x53348b | 0x533492 | 1 | 2 |
| 8 | 0x533494 | 0x5334c2 | 1 | 0 |
| 9 | 0x5334c5 | 0x5334d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebb00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00533410["FUN_00533410"]
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_00533410
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00533410 -->|"call"| FUN_004c4c70_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00533410 -->|"call"| FUN_005ee190_callee
    FUN_005ebb00_callee["FUN_005ebb00"]
    FUN_00533410 -->|"call"| FUN_005ebb00_callee
    _rand_callee["_rand"]
    FUN_00533410 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00533410 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615970` | `—` | `0x615970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x533443` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x533468` | No | No |  |
| `FUN_005ebb00` | `—` | `0x5ebb00` | `0x53346f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x533494` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5334b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615a2b` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
