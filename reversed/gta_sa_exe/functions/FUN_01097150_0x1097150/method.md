# Function: `FUN_01097150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097150` |
| **Signature** | `undefined FUN_01097150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1097150\n0x10971f7"]
    BB1["Block 1\n0x1097346\n0x1097365"]
    BB2["Block 2\n0x10971fd\n0x1097232"]
    BB3["Block 3\n0x1097234\n0x109724e"]
    BB4["Block 4\n0x1097251\n0x109725b"]
    BB5["Block 5\n0x109725d\n0x1097274"]
    BB6["Block 6\n0x1097277\n0x1097281"]
    BB7["Block 7\n0x1097283\n0x109729a"]
    BB8["Block 8\n0x109729d\n0x10972a7"]
    BB9["Block 9\n0x10972a9\n0x10972c3"]
    BB10["Block 10\n0x10972c6\n0x10972ca"]
    BB11["Block 11\n0x10972cc\n0x10972d7"]
    BB12["Block 12\n0x10972d9\n0x10972dd"]
    BB13["Block 13\n0x10972df\n0x10972e5"]
    BB14["Block 14\n0x10972e7\n0x10972f1"]
    BB15["Block 15\n0x1097317\n0x1097344"]
    BB16["Block 16\n0x10972f3\n0x1097315"]
    BB17["Block 17\n0x1097368\n0x1097375"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097150 | 0x10971f7 | 0 | 2 |
| 1 | 0x1097346 | 0x1097365 | 1 | 1 |
| 2 | 0x10971fd | 0x1097232 | 1 | 2 |
| 3 | 0x1097234 | 0x109724e | 1 | 1 |
| 4 | 0x1097251 | 0x109725b | 2 | 2 |
| 5 | 0x109725d | 0x1097274 | 1 | 1 |
| 6 | 0x1097277 | 0x1097281 | 2 | 2 |
| 7 | 0x1097283 | 0x109729a | 1 | 1 |
| 8 | 0x109729d | 0x10972a7 | 2 | 2 |
| 9 | 0x10972a9 | 0x10972c3 | 1 | 1 |
| 10 | 0x10972c6 | 0x10972ca | 2 | 2 |
| 11 | 0x10972cc | 0x10972d7 | 1 | 1 |
| 12 | 0x10972d9 | 0x10972dd | 2 | 2 |
| 13 | 0x10972df | 0x10972e5 | 1 | 1 |
| 14 | 0x10972e7 | 0x10972f1 | 2 | 2 |
| 15 | 0x1097317 | 0x1097344 | 1 | 1 |
| 16 | 0x10972f3 | 0x1097315 | 1 | 1 |
| 17 | 0x1097368 | 0x1097375 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 16 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_c` | local | 27 |
| `puVar5` | local | 1 |
| `pvStack_10` | local | 28 |
| `uStack_14` | local | 25 |
| `uStack_18` | local | 25 |
| `uStack_1c` | local | 25 |
| `uStack_20` | local | 25 |
| `uStack_34` | local | 25 |
| `uStack_4c` | local | 10 |
| `uVar2` | local | 4 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | uint * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097430, 8) |
| call_arg | callee: (ram, 0x1097430, 8) |
| call_arg | callee: (ram, 0x1096ac0, 8) |
| call_arg | callee: (ram, 0x1097380, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1097380, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1097380, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1097380, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1097380, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x1097460, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01097150["FUN_01097150"]
    FUN_01095730_caller["FUN_01095730"]
    FUN_01095730_caller --> FUN_01097150
    FUN_01097430_callee["FUN_01097430"]
    FUN_01097150 -->|"call"| FUN_01097430_callee
    FUN_01097430_callee["FUN_01097430"]
    FUN_01097150 -->|"call"| FUN_01097430_callee
    FUN_01096ac0_callee["FUN_01096ac0"]
    FUN_01097150 -->|"call"| FUN_01096ac0_callee
    FUN_01097380_callee["FUN_01097380"]
    FUN_01097150 -->|"call"| FUN_01097380_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_01097380_callee["FUN_01097380"]
    FUN_01097150 -->|"call"| FUN_01097380_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_01097380_callee["FUN_01097380"]
    FUN_01097150 -->|"call"| FUN_01097380_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_01097380_callee["FUN_01097380"]
    FUN_01097150 -->|"call"| FUN_01097380_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_01097380_callee["FUN_01097380"]
    FUN_01097150 -->|"call"| FUN_01097380_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097150 -->|"call"| FUN_01137cd0_callee
    FUN_012a7750_callee["FUN_012a7750"]
    FUN_01097150 -->|"call"| FUN_012a7750_callee
    FUN_012a7750_callee["FUN_012a7750"]
    FUN_01097150 -->|"call"| FUN_012a7750_callee
    FUN_01097460_callee["FUN_01097460"]
    FUN_01097150 -->|"call"| FUN_01097460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095730` | `—` | `0x1095730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097430` | `—` | `0x1097430` | `0x109716e` | No | No |  |
| `FUN_01097430` | `—` | `0x1097430` | `0x109717d` | No | No |  |
| `FUN_01096ac0` | `—` | `0x1096ac0` | `0x10971ea` | No | No |  |
| `FUN_01097380` | `—` | `0x1097380` | `0x1097220` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x109722b` | No | No |  |
| `FUN_01097380` | `—` | `0x1097380` | `0x1097249` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1097254` | No | No |  |
| `FUN_01097380` | `—` | `0x1097380` | `0x109726f` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x109727a` | No | No |  |
| `FUN_01097380` | `—` | `0x1097380` | `0x1097295` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10972a0` | No | No |  |
| `FUN_01097380` | `—` | `0x1097380` | `0x10972be` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10972cf` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10972ea` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x10972fe` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x109730d` | No | No |  |
| `FUN_01097460` | `—` | `0x1097460` | `0x109731c` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x109732d` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x109733c` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x1097351` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x1097360` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109593e` | FUN_01095730 | — | UNCONDITIONAL_CALL | Yes | Yes |
