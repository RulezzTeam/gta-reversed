# Function: `FUN_0040c270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c270` |
| **Signature** | `undefined FUN_0040c270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x40c270\n0x40c285"]
    BB1["Block 1\n0x40c285\n0x40c285"]
    BB2["Block 2\n0x40c295\n0x40c2a8"]
    BB3["Block 3\n0x40c2ae\n0x40c2c1"]
    BB4["Block 4\n0x40c2c7\n0x40c2cd"]
    BB5["Block 5\n0x40c2d3\n0x40c2e1"]
    BB6["Block 6\n0x40c2e3\n0x40c2e6"]
    BB7["Block 7\n0x40c2ec\n0x40c2f2"]
    BB8["Block 8\n0x40c2f8\n0x40c2fa"]
    BB9["Block 9\n0x40c300\n0x40c310"]
    BB10["Block 10\n0x40c312\n0x40c327"]
    BB11["Block 11\n0x40c32d\n0x40c345"]
    BB12["Block 12\n0x40c347\n0x40c351"]
    BB13["Block 13\n0x40c357\n0x40c35f"]
    BB14["Block 14\n0x40c361\n0x40c361"]
    BB15["Block 15\n0x40c364\n0x40c36f"]
    BB16["Block 16\n0x40c375\n0x40c37a"]
    BB17["Block 17\n0x40c37c\n0x40c37c"]
    BB18["Block 18\n0x40c37f\n0x40c38a"]
    BB19["Block 19\n0x40c390\n0x40c395"]
    BB20["Block 20\n0x40c397\n0x40c397"]
    BB21["Block 21\n0x40c39a\n0x40c3a6"]
    BB22["Block 22\n0x40c3ac\n0x40c3b1"]
    BB23["Block 23\n0x40c3b3\n0x40c3b3"]
    BB24["Block 24\n0x40c3b6\n0x40c3c2"]
    BB25["Block 25\n0x40c3c4\n0x40c3c9"]
    BB26["Block 26\n0x40c443\n0x40c44b"]
    BB27["Block 27\n0x40c3cb\n0x40c3db"]
    BB28["Block 28\n0x40c3de\n0x40c408"]
    BB29["Block 29\n0x40c40a\n0x40c40f"]
    BB30["Block 30\n0x40c411\n0x40c416"]
    BB31["Block 31\n0x40c418\n0x40c41c"]
    BB32["Block 32\n0x40c41f\n0x40c42e"]
    BB33["Block 33\n0x40c441\n0x40c442"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB1
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c270 | 0x40c285 | 0 | 1 |
| 1 | 0x40c285 | 0x40c285 | 14 | 2 |
| 2 | 0x40c295 | 0x40c2a8 | 1 | 2 |
| 3 | 0x40c2ae | 0x40c2c1 | 1 | 2 |
| 4 | 0x40c2c7 | 0x40c2cd | 1 | 2 |
| 5 | 0x40c2d3 | 0x40c2e1 | 1 | 2 |
| 6 | 0x40c2e3 | 0x40c2e6 | 1 | 2 |
| 7 | 0x40c2ec | 0x40c2f2 | 2 | 2 |
| 8 | 0x40c2f8 | 0x40c2fa | 1 | 2 |
| 9 | 0x40c300 | 0x40c310 | 1 | 2 |
| 10 | 0x40c312 | 0x40c327 | 1 | 2 |
| 11 | 0x40c32d | 0x40c345 | 2 | 2 |
| 12 | 0x40c347 | 0x40c351 | 1 | 1 |
| 13 | 0x40c357 | 0x40c35f | 2 | 2 |
| 14 | 0x40c361 | 0x40c361 | 1 | 1 |
| 15 | 0x40c364 | 0x40c36f | 2 | 2 |
| 16 | 0x40c375 | 0x40c37a | 1 | 2 |
| 17 | 0x40c37c | 0x40c37c | 1 | 1 |
| 18 | 0x40c37f | 0x40c38a | 2 | 2 |
| 19 | 0x40c390 | 0x40c395 | 1 | 2 |
| 20 | 0x40c397 | 0x40c397 | 1 | 1 |
| 21 | 0x40c39a | 0x40c3a6 | 2 | 2 |
| 22 | 0x40c3ac | 0x40c3b1 | 1 | 2 |
| 23 | 0x40c3b3 | 0x40c3b3 | 1 | 1 |
| 24 | 0x40c3b6 | 0x40c3c2 | 2 | 2 |
| 25 | 0x40c3c4 | 0x40c3c9 | 1 | 2 |
| 26 | 0x40c443 | 0x40c44b | 1 | 1 |
| 27 | 0x40c3cb | 0x40c3db | 1 | 1 |
| 28 | 0x40c3de | 0x40c408 | 2 | 2 |
| 29 | 0x40c40a | 0x40c40f | 1 | 2 |
| 30 | 0x40c411 | 0x40c416 | 1 | 2 |
| 31 | 0x40c418 | 0x40c41c | 1 | 1 |
| 32 | 0x40c41f | 0x40c42e | 3 | 1 |
| 33 | 0x40c441 | 0x40c442 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar9` | local | 9 |
| `piVar10` | local | 9 |
| `piVar11` | local | 3 |
| `piVar2` | local | 3 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `puVar8` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_9 | undefined4 |
| parameter | param_8 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001c1, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c270["FUN_0040c270"]
    FUN_0040d3f8_caller["FUN_0040d3f8"]
    FUN_0040d3f8_caller --> FUN_0040c270
    FUN_0040c520_caller["FUN_0040c520"]
    FUN_0040c520_caller --> FUN_0040c270
    None_callee[""]
    FUN_0040c270 --->|"indirect"| None_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_0040c270 -->|"call"| FUN_0052cee0_callee
    None_callee[""]
    FUN_0040c270 --->|"indirect"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040c270 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d3f8` | `—` | `0x40d3f8` |
| `FUN_0040c520` | `—` | `0x40c520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c30b` | Yes | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x40c31d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c41c` | Yes | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c429` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d70c` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d736` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d763` | FUN_0040d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c672` | FUN_0040c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
