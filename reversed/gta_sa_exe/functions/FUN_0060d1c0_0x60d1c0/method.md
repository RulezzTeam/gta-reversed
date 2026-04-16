# Function: `FUN_0060d1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d1c0` |
| **Signature** | `undefined FUN_0060d1c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x60d1c0\n0x60d1c8"]
    BB1["Block 1\n0x60d1ca\n0x60d1ca"]
    BB2["Block 2\n0x60d1cd\n0x60d1d7"]
    BB3["Block 3\n0x60d1de\n0x60d1de"]
    BB4["Block 4\n0x60d1d9\n0x60d1dc"]
    BB5["Block 5\n0x60d1e1\n0x60d212"]
    BB6["Block 6\n0x60d340\n0x60d341"]
    BB7["Block 7\n0x60d218\n0x60d232"]
    BB8["Block 8\n0x60d340\n0x60d341"]
    BB9["Block 9\n0x60d238\n0x60d242"]
    BB10["Block 10\n0x60d244\n0x60d244"]
    BB11["Block 11\n0x60d247\n0x60d252"]
    BB12["Block 12\n0x60d254\n0x60d254"]
    BB13["Block 13\n0x60d259\n0x60d25e"]
    BB14["Block 14\n0x60d260\n0x60d260"]
    BB15["Block 15\n0x60d263\n0x60d268"]
    BB16["Block 16\n0x60d26a\n0x60d26a"]
    BB17["Block 17\n0x60d26f\n0x60d29c"]
    BB18["Block 18\n0x60d2a0\n0x60d2b1"]
    BB19["Block 19\n0x60d2b3\n0x60d2be"]
    BB20["Block 20\n0x60d2c0\n0x60d2d1"]
    BB21["Block 21\n0x60d2d3\n0x60d2e0"]
    BB22["Block 22\n0x60d2e2\n0x60d2e2"]
    BB23["Block 23\n0x60d2e4\n0x60d2ef"]
    BB24["Block 24\n0x60d340\n0x60d341"]
    BB25["Block 25\n0x60d2f1\n0x60d2ff"]
    BB26["Block 26\n0x60d310\n0x60d313"]
    BB27["Block 27\n0x60d31f\n0x60d31f"]
    BB28["Block 28\n0x60d315\n0x60d31d"]
    BB29["Block 29\n0x60d301\n0x60d304"]
    BB30["Block 30\n0x60d321\n0x60d321"]
    BB31["Block 31\n0x60d306\n0x60d30e"]
    BB32["Block 32\n0x60d323\n0x60d330"]
    BB33["Block 33\n0x60d332\n0x60d33b"]
    BB34["Block 34\n0x60d340\n0x60d341"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB34
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB34
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d1c0 | 0x60d1c8 | 0 | 2 |
| 1 | 0x60d1ca | 0x60d1ca | 1 | 1 |
| 2 | 0x60d1cd | 0x60d1d7 | 2 | 2 |
| 3 | 0x60d1de | 0x60d1de | 1 | 1 |
| 4 | 0x60d1d9 | 0x60d1dc | 1 | 1 |
| 5 | 0x60d1e1 | 0x60d212 | 2 | 2 |
| 6 | 0x60d340 | 0x60d341 | 1 | 0 |
| 7 | 0x60d218 | 0x60d232 | 1 | 2 |
| 8 | 0x60d340 | 0x60d341 | 1 | 0 |
| 9 | 0x60d238 | 0x60d242 | 1 | 2 |
| 10 | 0x60d244 | 0x60d244 | 1 | 1 |
| 11 | 0x60d247 | 0x60d252 | 2 | 2 |
| 12 | 0x60d254 | 0x60d254 | 1 | 1 |
| 13 | 0x60d259 | 0x60d25e | 2 | 2 |
| 14 | 0x60d260 | 0x60d260 | 1 | 1 |
| 15 | 0x60d263 | 0x60d268 | 2 | 2 |
| 16 | 0x60d26a | 0x60d26a | 1 | 1 |
| 17 | 0x60d26f | 0x60d29c | 2 | 2 |
| 18 | 0x60d2a0 | 0x60d2b1 | 2 | 2 |
| 19 | 0x60d2b3 | 0x60d2be | 2 | 2 |
| 20 | 0x60d2c0 | 0x60d2d1 | 2 | 2 |
| 21 | 0x60d2d3 | 0x60d2e0 | 2 | 2 |
| 22 | 0x60d2e2 | 0x60d2e2 | 1 | 1 |
| 23 | 0x60d2e4 | 0x60d2ef | 2 | 2 |
| 24 | 0x60d340 | 0x60d341 | 1 | 0 |
| 25 | 0x60d2f1 | 0x60d2ff | 1 | 2 |
| 26 | 0x60d310 | 0x60d313 | 1 | 2 |
| 27 | 0x60d31f | 0x60d31f | 1 | 1 |
| 28 | 0x60d315 | 0x60d31d | 1 | 1 |
| 29 | 0x60d301 | 0x60d304 | 1 | 2 |
| 30 | 0x60d321 | 0x60d321 | 2 | 1 |
| 31 | 0x60d306 | 0x60d30e | 1 | 1 |
| 32 | 0x60d323 | 0x60d330 | 3 | 2 |
| 33 | 0x60d332 | 0x60d33b | 1 | 0 |
| 34 | 0x60d340 | 0x60d341 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `fVar8` | local | 14 |
| `fVar9` | local | 4 |
| `iVar1` | local | 1 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 6 |
| `pfVar5` | local | 6 |
| `puVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | float * |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60c0c0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d1c0["FUN_0060d1c0"]
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_0060d1c0
    FUN_0060c0c0_callee["FUN_0060c0c0"]
    FUN_0060d1c0 -->|"call"| FUN_0060c0c0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0060d1c0 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e537` | `—` | `0x60e537` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060c0c0` | `—` | `0x60c0c0` | `0x60d22b` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60d283` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60e75a` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e83b` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e922` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
