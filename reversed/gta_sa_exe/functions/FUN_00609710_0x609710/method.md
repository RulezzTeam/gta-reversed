# Function: `FUN_00609710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609710` |
| **Signature** | `undefined FUN_00609710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x609710\n0x60971e"]
    BB1["Block 1\n0x609723\n0x609726"]
    BB2["Block 2\n0x609729\n0x60972e"]
    BB3["Block 3\n0x609731\n0x609751"]
    BB4["Block 4\n0x609757\n0x609759"]
    BB5["Block 5\n0x60975b\n0x609761"]
    BB6["Block 6\n0x609763\n0x609770"]
    BB7["Block 7\n0x609772\n0x60977b"]
    BB8["Block 8\n0x60977d\n0x609797"]
    BB9["Block 9\n0x609799\n0x6097b2"]
    BB10["Block 10\n0x6097b4\n0x6097bd"]
    BB11["Block 11\n0x6097bf\n0x6097c2"]
    BB12["Block 12\n0x6097c4\n0x6097cd"]
    BB13["Block 13\n0x6097cf\n0x6097d5"]
    BB14["Block 14\n0x6097d8\n0x6097de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609710 | 0x60971e | 0 | 2 |
| 1 | 0x609723 | 0x609726 | 1 | 2 |
| 2 | 0x609729 | 0x60972e | 2 | 1 |
| 3 | 0x609731 | 0x609751 | 2 | 2 |
| 4 | 0x609757 | 0x609759 | 1 | 2 |
| 5 | 0x60975b | 0x609761 | 1 | 2 |
| 6 | 0x609763 | 0x609770 | 1 | 2 |
| 7 | 0x609772 | 0x60977b | 1 | 2 |
| 8 | 0x60977d | 0x609797 | 1 | 2 |
| 9 | 0x609799 | 0x6097b2 | 1 | 2 |
| 10 | 0x6097b4 | 0x6097bd | 4 | 2 |
| 11 | 0x6097bf | 0x6097c2 | 1 | 2 |
| 12 | 0x6097c4 | 0x6097cd | 2 | 2 |
| 13 | 0x6097cf | 0x6097d5 | 3 | 0 |
| 14 | 0x6097d8 | 0x6097de | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 2 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 6 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609710["FUN_00609710"]
    FUN_006d1950_caller["FUN_006d1950"]
    FUN_006d1950_caller --> FUN_00609710
    FUN_006d16a0_caller["FUN_006d16a0"]
    FUN_006d16a0_caller --> FUN_00609710
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00609710
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00609710 -->|"call"| FUN_0053fb70_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00609710 -->|"call"| FUN_00743c60_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_00609710 -->|"call"| FUN_00601110_callee
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_00609710 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00609710 -->|"call"| FUN_00743c60_callee
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_00609710 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00609710 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d1950` | `—` | `0x6d1950` |
| `FUN_006d16a0` | `—` | `0x6d16a0` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x609729` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x609738` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x609769` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x609780` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x609787` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x60979c` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6097a3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d19d5` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1a13` | FUN_006d1950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d17ac` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e09` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457faa` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
