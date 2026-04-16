# Function: `FUN_00540bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540bd0` |
| **Signature** | `undefined FUN_00540bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x540bd0\n0x540bd8"]
    BB1["Block 1\n0x540bda\n0x540bdd"]
    BB2["Block 2\n0x540be0\n0x540be7"]
    BB3["Block 3\n0x540bf2\n0x540bf5"]
    BB4["Block 4\n0x540be9\n0x540bf0"]
    BB5["Block 5\n0x540bf9\n0x540c00"]
    BB6["Block 6\n0x540c02\n0x540c09"]
    BB7["Block 7\n0x540c0b\n0x540c11"]
    BB8["Block 8\n0x540c13\n0x540c1d"]
    BB9["Block 9\n0x540c51\n0x540c5e"]
    BB10["Block 10\n0x540c60\n0x540c60"]
    BB11["Block 11\n0x540c62\n0x540c7c"]
    BB12["Block 12\n0x540cb3\n0x540cb7"]
    BB13["Block 13\n0x540c7e\n0x540c89"]
    BB14["Block 14\n0x540c8b\n0x540c9c"]
    BB15["Block 15\n0x540c9f\n0x540cb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540bd0 | 0x540bd8 | 0 | 2 |
| 1 | 0x540bda | 0x540bdd | 1 | 0 |
| 2 | 0x540be0 | 0x540be7 | 1 | 2 |
| 3 | 0x540bf2 | 0x540bf5 | 1 | 1 |
| 4 | 0x540be9 | 0x540bf0 | 1 | 1 |
| 5 | 0x540bf9 | 0x540c00 | 2 | 2 |
| 6 | 0x540c02 | 0x540c09 | 1 | 2 |
| 7 | 0x540c0b | 0x540c11 | 1 | 2 |
| 8 | 0x540c13 | 0x540c1d | 1 | 2 |
| 9 | 0x540c51 | 0x540c5e | 2 | 2 |
| 10 | 0x540c60 | 0x540c60 | 1 | 1 |
| 11 | 0x540c62 | 0x540c7c | 5 | 2 |
| 12 | 0x540cb3 | 0x540cb7 | 1 | 0 |
| 13 | 0x540c7e | 0x540c89 | 1 | 2 |
| 14 | 0x540c8b | 0x540c9c | 1 | 0 |
| 15 | 0x540c9f | 0x540cb0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |
| `sVar3` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540bd0["FUN_00540bd0"]
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00540bd0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00540bd0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540bd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00540bd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_005105c0` | `—` | `0x5105c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540c97` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x540cab` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511cc1` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510b0f` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
