# Function: `FUN_00e3bf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bf80` |
| **Signature** | `undefined FUN_00e3bf80(void)` |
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
    BB0["Block 0\n0xe3bf80\n0xe3bfcb"]
    BB1["Block 1\n0xe3bfcd\n0xe3bfd9"]
    BB2["Block 2\n0xe3bfde\n0xe3c00f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bf80 | 0xe3bfcb | 0 | 2 |
| 1 | 0xe3bfcd | 0xe3bfd9 | 1 | 1 |
| 2 | 0xe3bfde | 0xe3c00f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| call_arg | callee: (ram, 0xe3bed0, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bf80["FUN_00e3bf80"]
    FUN_0113f740_caller["FUN_0113f740"]
    FUN_0113f740_caller --> FUN_00e3bf80
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_00e3bf80
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_00e3bf80
    None_callee[""]
    FUN_00e3bf80 --->|"indirect"| None_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_00e3bf80 -->|"call"| FUN_00e3c9d0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_00e3bf80 -->|"call"| FUN_012431c0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3bf80 -->|"call"| FUN_00e3cc80_callee
    FUN_00e3bed0_callee["FUN_00e3bed0"]
    FUN_00e3bf80 -->|"call"| FUN_00e3bed0_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_00e3bf80 -->|"call"| FUN_00e3ab50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f740` | `—` | `0x113f740` |
| `FUN_0113da70` | `—` | `0x113da70` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3bfba` | Yes | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0xe3bfc1` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0xe3bfd0` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3bfd9` | No | No |  |
| `FUN_00e3bed0` | `—` | `0xe3bed0` | `0xe3bfe5` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0xe3bffa` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113db5c` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dc00` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e8fc` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9bf` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec30` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f7b9` | FUN_0113f740 | — | UNCONDITIONAL_CALL | Yes | Yes |
