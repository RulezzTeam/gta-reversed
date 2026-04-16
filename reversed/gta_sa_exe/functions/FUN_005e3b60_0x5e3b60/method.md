# Function: `FUN_005e3b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3b60` |
| **Signature** | `undefined FUN_005e3b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3b60\n0x5e3b69"]
    BB1["Block 1\n0x5e3b6f\n0x5e3b72"]
    BB2["Block 2\n0x5e3b78\n0x5e3b80"]
    BB3["Block 3\n0x5e3b82\n0x5e3b85"]
    BB4["Block 4\n0x5e3be7\n0x5e3bea"]
    BB5["Block 5\n0x5e3bec\n0x5e3bef"]
    BB6["Block 6\n0x5e3bf8\n0x5e3c00"]
    BB7["Block 7\n0x5e3bf1\n0x5e3bf5"]
    BB8["Block 8\n0x5e3b87\n0x5e3bb2"]
    BB9["Block 9\n0x5e3bbb\n0x5e3bde"]
    BB10["Block 10\n0x5e3c03\n0x5e3c07"]
    BB11["Block 11\n0x5e3be0\n0x5e3be4"]
    BB12["Block 12\n0x5e3bb4\n0x5e3bb8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3b60 | 0x5e3b69 | 0 | 2 |
| 1 | 0x5e3b6f | 0x5e3b72 | 1 | 2 |
| 2 | 0x5e3b78 | 0x5e3b80 | 1 | 2 |
| 3 | 0x5e3b82 | 0x5e3b85 | 1 | 2 |
| 4 | 0x5e3be7 | 0x5e3bea | 1 | 2 |
| 5 | 0x5e3bec | 0x5e3bef | 1 | 2 |
| 6 | 0x5e3bf8 | 0x5e3c00 | 2 | 0 |
| 7 | 0x5e3bf1 | 0x5e3bf5 | 1 | 0 |
| 8 | 0x5e3b87 | 0x5e3bb2 | 2 | 2 |
| 9 | 0x5e3bbb | 0x5e3bde | 1 | 2 |
| 10 | 0x5e3c03 | 0x5e3c07 | 3 | 0 |
| 11 | 0x5e3be0 | 0x5e3be4 | 1 | 0 |
| 12 | 0x5e3bb4 | 0x5e3bb8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 2 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743cd0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3b60["FUN_005e3b60"]
    FUN_005e8830_caller["FUN_005e8830"]
    FUN_005e8830_caller --> FUN_005e3b60
    FUN_00609f80_caller["FUN_00609f80"]
    FUN_00609f80_caller --> FUN_005e3b60
    FUN_0073aeb0_caller["FUN_0073aeb0"]
    FUN_0073aeb0_caller --> FUN_005e3b60
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005e3b60
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_005e3b60
    FUN_00609710_caller["FUN_00609710"]
    FUN_00609710_caller --> FUN_005e3b60
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_005e3b60
    FUN_0060c0c0_caller["FUN_0060c0c0"]
    FUN_0060c0c0_caller --> FUN_005e3b60
    FUN_005e88e0_caller["FUN_005e88e0"]
    FUN_005e88e0_caller --> FUN_005e3b60
    FUN_005e6580_caller["FUN_005e6580"]
    FUN_005e6580_caller --> FUN_005e3b60
    FUN_0073b4a0_caller["FUN_0073b4a0"]
    FUN_0073b4a0_caller --> FUN_005e3b60
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_005e3b60
    FUN_00743cd0_callee["FUN_00743cd0"]
    FUN_005e3b60 -->|"call"| FUN_00743cd0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e3b60 -->|"call"| FUN_00743c60_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005e3b60 -->|"call"| FUN_00558e40_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e3b60 -->|"call"| FUN_00743c60_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005e3b60 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8830` | `—` | `0x5e8830` |
| `FUN_00609f80` | `—` | `0x609f80` |
| `FUN_0073aeb0` | `—` | `0x73aeb0` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00609710` | `—` | `0x609710` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0060c0c0` | `—` | `0x60c0c0` |
| `FUN_005e88e0` | `—` | `0x5e88e0` |
| `FUN_005e6580` | `—` | `0x5e6580` |
| `FUN_0073b4a0` | `—` | `0x73b4a0` |
| `FUN_0073db40` | `—` | `0x73db40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743cd0` | `—` | `0x743cd0` | `0x5e3b88` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e3b92` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5e3b9f` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e3bbe` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5e3bcb` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e88f3` | FUN_005e88e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73aec5` | FUN_0073aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b4d6` | FUN_0073b4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6592` | FUN_005e6580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73db55` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74235a` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609780` | FUN_00609710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60979c` | FUN_00609710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fb50` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8899` | FUN_005e8830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c130` | FUN_0060c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609f8b` | FUN_00609f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b4e4` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
