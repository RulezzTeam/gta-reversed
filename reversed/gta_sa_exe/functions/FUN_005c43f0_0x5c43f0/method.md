# Function: `FUN_005c43f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c43f0` |
| **Signature** | `undefined FUN_005c43f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5c43f0\n0x5c4408"]
    BB1["Block 1\n0x5c440a\n0x5c440d"]
    BB2["Block 2\n0x5c440f\n0x5c4428"]
    BB3["Block 3\n0x5c4431\n0x5c443a"]
    BB4["Block 4\n0x5c4446\n0x5c444a"]
    BB5["Block 5\n0x5c443c\n0x5c4444"]
    BB6["Block 6\n0x5c444e\n0x5c4454"]
    BB7["Block 7\n0x5c4456\n0x5c4465"]
    BB8["Block 8\n0x5c4468\n0x5c4472"]
    BB9["Block 9\n0x5c4474\n0x5c4484"]
    BB10["Block 10\n0x5c4486\n0x5c4497"]
    BB11["Block 11\n0x5c44a0\n0x5c44b5"]
    BB12["Block 12\n0x5c44b7\n0x5c44c5"]
    BB13["Block 13\n0x5c44c8\n0x5c44ca"]
    BB14["Block 14\n0x5c44cc\n0x5c44e3"]
    BB15["Block 15\n0x5c44e7\n0x5c44e7"]
    BB16["Block 16\n0x5c44e7\n0x5c44e7"]
    BB17["Block 17\n0x5c44e9\n0x5c44eb"]
    BB18["Block 18\n0x5c44ee\n0x5c44ee"]
    BB19["Block 19\n0x5c44ee\n0x5c44ee"]
    BB20["Block 20\n0x5c44f0\n0x5c44f7"]
    BB21["Block 21\n0x5c44f9\n0x5c4501"]
    BB22["Block 22\n0x5c4503\n0x5c4519"]
    BB23["Block 23\n0x5c451b\n0x5c451b"]
    BB24["Block 24\n0x5c4520\n0x5c4525"]
    BB25["Block 25\n0x5c4525\n0x5c4525"]
    BB26["Block 26\n0x5c4530\n0x5c4540"]
    BB27["Block 27\n0x5c4542\n0x5c454d"]
    BB28["Block 28\n0x5c454f\n0x5c4564"]
    BB29["Block 29\n0x5c4567\n0x5c4574"]
    BB30["Block 30\n0x5c4576\n0x5c4587"]
    BB31["Block 31\n0x5c4589\n0x5c4589"]
    BB32["Block 32\n0x5c4589\n0x5c4589"]
    BB33["Block 33\n0x5c458b\n0x5c45ac"]
    BB34["Block 34\n0x5c45b0\n0x5c45c1"]
    BB35["Block 35\n0x5c45c3\n0x5c45c7"]
    BB36["Block 36\n0x5c45c9\n0x5c45de"]
    BB37["Block 37\n0x5c45e1\n0x5c45f9"]
    BB38["Block 38\n0x5c45fb\n0x5c4605"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB24
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c43f0 | 0x5c4408 | 0 | 2 |
| 1 | 0x5c440a | 0x5c440d | 1 | 2 |
| 2 | 0x5c440f | 0x5c4428 | 2 | 1 |
| 3 | 0x5c4431 | 0x5c443a | 2 | 2 |
| 4 | 0x5c4446 | 0x5c444a | 1 | 1 |
| 5 | 0x5c443c | 0x5c4444 | 1 | 1 |
| 6 | 0x5c444e | 0x5c4454 | 2 | 2 |
| 7 | 0x5c4456 | 0x5c4465 | 1 | 1 |
| 8 | 0x5c4468 | 0x5c4472 | 2 | 2 |
| 9 | 0x5c4474 | 0x5c4484 | 1 | 1 |
| 10 | 0x5c4486 | 0x5c4497 | 2 | 1 |
| 11 | 0x5c44a0 | 0x5c44b5 | 2 | 2 |
| 12 | 0x5c44b7 | 0x5c44c5 | 1 | 1 |
| 13 | 0x5c44c8 | 0x5c44ca | 2 | 2 |
| 14 | 0x5c44cc | 0x5c44e3 | 1 | 1 |
| 15 | 0x5c44e7 | 0x5c44e7 | 2 | 2 |
| 16 | 0x5c44e7 | 0x5c44e7 | 1 | 1 |
| 17 | 0x5c44e9 | 0x5c44eb | 1 | 1 |
| 18 | 0x5c44ee | 0x5c44ee | 2 | 2 |
| 19 | 0x5c44ee | 0x5c44ee | 1 | 1 |
| 20 | 0x5c44f0 | 0x5c44f7 | 1 | 1 |
| 21 | 0x5c44f9 | 0x5c4501 | 2 | 2 |
| 22 | 0x5c4503 | 0x5c4519 | 1 | 2 |
| 23 | 0x5c451b | 0x5c451b | 1 | 1 |
| 24 | 0x5c4520 | 0x5c4525 | 2 | 1 |
| 25 | 0x5c4525 | 0x5c4525 | 2 | 2 |
| 26 | 0x5c4530 | 0x5c4540 | 1 | 1 |
| 27 | 0x5c4542 | 0x5c454d | 1 | 2 |
| 28 | 0x5c454f | 0x5c4564 | 1 | 1 |
| 29 | 0x5c4567 | 0x5c4574 | 2 | 2 |
| 30 | 0x5c4576 | 0x5c4587 | 2 | 1 |
| 31 | 0x5c4589 | 0x5c4589 | 2 | 2 |
| 32 | 0x5c4589 | 0x5c4589 | 1 | 1 |
| 33 | 0x5c458b | 0x5c45ac | 1 | 2 |
| 34 | 0x5c45b0 | 0x5c45c1 | 2 | 2 |
| 35 | 0x5c45c3 | 0x5c45c7 | 1 | 2 |
| 36 | 0x5c45c9 | 0x5c45de | 2 | 1 |
| 37 | 0x5c45e1 | 0x5c45f9 | 2 | 2 |
| 38 | 0x5c45fb | 0x5c4605 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_508` | local | 16 |
| `bVar2` | local | 5 |
| `bVar6` | local | 1 |
| `iStack_510` | local | 3 |
| `iStack_514` | local | 3 |
| `iVar10` | local | 5 |
| `iVar3` | local | 2 |
| `iVar7` | local | 4 |
| `iVar9` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar4` | local | 9 |
| `puVar1` | local | 1 |
| `puVar11` | local | 3 |
| `uVar5` | local | 6 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int * |
| parameter | param_4 | int * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001c2, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c43f0["FUN_005c43f0"]
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c43f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4423` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4463` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c447f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c44c3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4562` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c45dc` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c51a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c51b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
