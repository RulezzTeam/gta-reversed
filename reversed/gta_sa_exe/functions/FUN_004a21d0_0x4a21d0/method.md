# Function: `FUN_004a21d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a21d0` |
| **Signature** | `undefined FUN_004a21d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4a21d0\n0x4a2203"]
    BB1["Block 1\n0x4a2205\n0x4a220d"]
    BB2["Block 2\n0x4a2210\n0x4a22c1"]
    BB3["Block 3\n0x4a22c3\n0x4a22c5"]
    BB4["Block 4\n0x4a22c7\n0x4a22eb"]
    BB5["Block 5\n0x4a22ed\n0x4a22ef"]
    BB6["Block 6\n0x4a22f1\n0x4a22fd"]
    BB7["Block 7\n0x4a22ff\n0x4a2303"]
    BB8["Block 8\n0x4a2306\n0x4a2308"]
    BB9["Block 9\n0x4a230a\n0x4a230c"]
    BB10["Block 10\n0x4a231c\n0x4a2325"]
    BB11["Block 11\n0x4a230e\n0x4a231a"]
    BB12["Block 12\n0x4a231c\n0x4a2325"]
    BB13["Block 13\n0x4a2328\n0x4a2337"]
    BB14["Block 14\n0x4a2339\n0x4a2348"]
    BB15["Block 15\n0x4a234a\n0x4a2359"]
    BB16["Block 16\n0x4a235f\n0x4a236e"]
    BB17["Block 17\n0x4a2435\n0x4a243a"]
    BB18["Block 18\n0x4a243c\n0x4a2480"]
    BB19["Block 19\n0x4a2483\n0x4a24b0"]
    BB20["Block 20\n0x4a2374\n0x4a2383"]
    BB21["Block 21\n0x4a2385\n0x4a2394"]
    BB22["Block 22\n0x4a23ed\n0x4a2432"]
    BB23["Block 23\n0x4a2396\n0x4a23a5"]
    BB24["Block 24\n0x4a23a7\n0x4a23b6"]
    BB25["Block 25\n0x4a24c4\n0x4a24cd"]
    BB26["Block 26\n0x4a23bc\n0x4a23e8"]
    BB27["Block 27\n0x4a24b4\n0x4a24cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a21d0 | 0x4a2203 | 0 | 2 |
| 1 | 0x4a2205 | 0x4a220d | 1 | 0 |
| 2 | 0x4a2210 | 0x4a22c1 | 1 | 2 |
| 3 | 0x4a22c3 | 0x4a22c5 | 1 | 2 |
| 4 | 0x4a22c7 | 0x4a22eb | 2 | 2 |
| 5 | 0x4a22ed | 0x4a22ef | 1 | 2 |
| 6 | 0x4a22f1 | 0x4a22fd | 1 | 2 |
| 7 | 0x4a22ff | 0x4a2303 | 1 | 1 |
| 8 | 0x4a2306 | 0x4a2308 | 4 | 2 |
| 9 | 0x4a230a | 0x4a230c | 1 | 2 |
| 10 | 0x4a231c | 0x4a2325 | 1 | 0 |
| 11 | 0x4a230e | 0x4a231a | 1 | 2 |
| 12 | 0x4a231c | 0x4a2325 | 1 | 0 |
| 13 | 0x4a2328 | 0x4a2337 | 3 | 2 |
| 14 | 0x4a2339 | 0x4a2348 | 1 | 2 |
| 15 | 0x4a234a | 0x4a2359 | 2 | 2 |
| 16 | 0x4a235f | 0x4a236e | 1 | 2 |
| 17 | 0x4a2435 | 0x4a243a | 2 | 2 |
| 18 | 0x4a243c | 0x4a2480 | 1 | 0 |
| 19 | 0x4a2483 | 0x4a24b0 | 1 | 1 |
| 20 | 0x4a2374 | 0x4a2383 | 2 | 2 |
| 21 | 0x4a2385 | 0x4a2394 | 1 | 2 |
| 22 | 0x4a23ed | 0x4a2432 | 2 | 0 |
| 23 | 0x4a2396 | 0x4a23a5 | 1 | 2 |
| 24 | 0x4a23a7 | 0x4a23b6 | 1 | 2 |
| 25 | 0x4a24c4 | 0x4a24cd | 1 | 0 |
| 26 | 0x4a23bc | 0x4a23e8 | 2 | 1 |
| 27 | 0x4a24b4 | 0x4a24cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar9` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_2c` | local | 3 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar7` | local | 4 |
| `iVar6` | local | 1 |
| `iVar8` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 4 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_18` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a4a10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a21d0["FUN_004a21d0"]
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_004a21d0
    FUN_004a4a10_callee["FUN_004a4a10"]
    FUN_004a21d0 -->|"call"| FUN_004a4a10_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_004a21d0 -->|"call"| FUN_006eb690_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a4a10` | `—` | `0x4a4a10` | `0x4a228c` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x4a22db` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2c04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2afd` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
