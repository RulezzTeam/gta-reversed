# Function: `FUN_014c31a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c31a7` |
| **Signature** | `undefined FUN_014c31a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x14c31a7\n0x14c31d7"]
    BB1["Block 1\n0x14c31e7\n0x14c31f4"]
    BB2["Block 2\n0x14c31d9\n0x14c31e5"]
    BB3["Block 3\n0x14c3203\n0x14c3203"]
    BB4["Block 4\n0x14c3205\n0x14c3211"]
    BB5["Block 5\n0x14c3213\n0x14c321c"]
    BB6["Block 6\n0x14c321e\n0x14c3221"]
    BB7["Block 7\n0x14c3225\n0x14c322a"]
    BB8["Block 8\n0x14c322c\n0x14c3238"]
    BB9["Block 9\n0x14c323a\n0x14c323d"]
    BB10["Block 10\n0x14c3241\n0x14c3241"]
    BB11["Block 11\n0x14c3243\n0x14c3246"]
    BB12["Block 12\n0x14c3248\n0x14c324c"]
    BB13["Block 13\n0x14c324e\n0x14c3254"]
    BB14["Block 14\n0x14c3259\n0x14c3259"]
    BB15["Block 15\n0x14c325d\n0x14c3262"]
    BB16["Block 16\n0x14c3264\n0x14c3268"]
    BB17["Block 17\n0x14c326a\n0x14c326d"]
    BB18["Block 18\n0x14c3271\n0x14c3271"]
    BB19["Block 19\n0x14c3273\n0x14c327f"]
    BB20["Block 20\n0x14c3295\n0x14c34af"]
    BB21["Block 21\n0x14c3281\n0x14c3293"]
    BB22["Block 22\n0x14c3295\n0x14c34af"]
    BB23["Block 23\n0x14c329c\n0x14c32ad"]
    BB24["Block 24\n0x14c32af\n0x14c32c1"]
    BB25["Block 25\n0x14c32c3\n0x14c32de"]
    BB26["Block 26\n0x14c32e0\n0x14c32f5"]
    BB27["Block 27\n0x14c32fa\n0x14c3314"]
    BB28["Block 28\n0x14c3316\n0x14c3322"]
    BB29["Block 29\n0x14c3323\n0x14c3325"]
    BB30["Block 30\n0x14c3327\n0x14c332a"]
    BB31["Block 31\n0x14c332c\n0x14c3344"]
    BB32["Block 32\n0x14c3346\n0x14c3348"]
    BB33["Block 33\n0x14c3349\n0x14c334b"]
    BB34["Block 34\n0x14c3351\n0x14c3357"]
    BB35["Block 35\n0x14c3359\n0x14c335c"]
    BB36["Block 36\n0x14c3389\n0x14c33aa"]
    BB37["Block 37\n0x14c33ac\n0x14c33b5"]
    BB38["Block 38\n0x14c335e\n0x14c337d"]
    BB39["Block 39\n0x14c337f\n0x14c3387"]
    BB40["Block 40\n0x14c33ba\n0x14c33d0"]
    BB41["Block 41\n0x14c33d6\n0x14c33f5"]
    BB42["Block 42\n0x14c33f7\n0x14c3401"]
    BB43["Block 43\n0x14c342c\n0x14c3436"]
    BB44["Block 44\n0x14c3438\n0x14c3442"]
    BB45["Block 45\n0x14c3445\n0x14c3459"]
    BB46["Block 46\n0x14c3403\n0x14c340d"]
    BB47["Block 47\n0x14c340f\n0x14c3418"]
    BB48["Block 48\n0x14c341a\n0x14c342a"]
    BB49["Block 49\n0x14c345e\n0x14c3460"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c31a7 | 0x14c31d7 | 0 | 2 |
| 1 | 0x14c31e7 | 0x14c31f4 | 1 | 1 |
| 2 | 0x14c31d9 | 0x14c31e5 | 1 | 1 |
| 3 | 0x14c3203 | 0x14c3203 | 3 | 2 |
| 4 | 0x14c3205 | 0x14c3211 | 1 | 2 |
| 5 | 0x14c3213 | 0x14c321c | 1 | 1 |
| 6 | 0x14c321e | 0x14c3221 | 2 | 2 |
| 7 | 0x14c3225 | 0x14c322a | 2 | 2 |
| 8 | 0x14c322c | 0x14c3238 | 1 | 2 |
| 9 | 0x14c323a | 0x14c323d | 1 | 1 |
| 10 | 0x14c3241 | 0x14c3241 | 2 | 2 |
| 11 | 0x14c3243 | 0x14c3246 | 2 | 2 |
| 12 | 0x14c3248 | 0x14c324c | 1 | 2 |
| 13 | 0x14c324e | 0x14c3254 | 1 | 1 |
| 14 | 0x14c3259 | 0x14c3259 | 2 | 2 |
| 15 | 0x14c325d | 0x14c3262 | 2 | 2 |
| 16 | 0x14c3264 | 0x14c3268 | 1 | 2 |
| 17 | 0x14c326a | 0x14c326d | 1 | 1 |
| 18 | 0x14c3271 | 0x14c3271 | 2 | 2 |
| 19 | 0x14c3273 | 0x14c327f | 1 | 2 |
| 20 | 0x14c3295 | 0x14c34af | 1 | 0 |
| 21 | 0x14c3281 | 0x14c3293 | 3 | 2 |
| 22 | 0x14c3295 | 0x14c34af | 1 | 0 |
| 23 | 0x14c329c | 0x14c32ad | 3 | 2 |
| 24 | 0x14c32af | 0x14c32c1 | 1 | 2 |
| 25 | 0x14c32c3 | 0x14c32de | 2 | 2 |
| 26 | 0x14c32e0 | 0x14c32f5 | 2 | 2 |
| 27 | 0x14c32fa | 0x14c3314 | 3 | 2 |
| 28 | 0x14c3316 | 0x14c3322 | 1 | 1 |
| 29 | 0x14c3323 | 0x14c3325 | 3 | 2 |
| 30 | 0x14c3327 | 0x14c332a | 1 | 1 |
| 31 | 0x14c332c | 0x14c3344 | 1 | 2 |
| 32 | 0x14c3346 | 0x14c3348 | 1 | 1 |
| 33 | 0x14c3349 | 0x14c334b | 2 | 2 |
| 34 | 0x14c3351 | 0x14c3357 | 1 | 2 |
| 35 | 0x14c3359 | 0x14c335c | 1 | 2 |
| 36 | 0x14c3389 | 0x14c33aa | 1 | 2 |
| 37 | 0x14c33ac | 0x14c33b5 | 1 | 1 |
| 38 | 0x14c335e | 0x14c337d | 1 | 2 |
| 39 | 0x14c337f | 0x14c3387 | 1 | 1 |
| 40 | 0x14c33ba | 0x14c33d0 | 5 | 2 |
| 41 | 0x14c33d6 | 0x14c33f5 | 1 | 2 |
| 42 | 0x14c33f7 | 0x14c3401 | 1 | 2 |
| 43 | 0x14c342c | 0x14c3436 | 1 | 2 |
| 44 | 0x14c3438 | 0x14c3442 | 1 | 1 |
| 45 | 0x14c3445 | 0x14c3459 | 2 | 1 |
| 46 | 0x14c3403 | 0x14c340d | 1 | 2 |
| 47 | 0x14c340f | 0x14c3418 | 1 | 1 |
| 48 | 0x14c341a | 0x14c342a | 2 | 1 |
| 49 | 0x14c345e | 0x14c3460 | 4 | 2 |
| 50 | 0x14c3462 | 0x14c3468 | 1 | 1 |
| 51 | 0x14c346d | 0x14c3487 | 3 | 2 |
| 52 | 0x14c3489 | 0x14c348f | 1 | 2 |
| 53 | 0x14c3491 | 0x14c349a | 1 | 2 |
| 54 | 0x14c349c | 0x14c349c | 1 | 1 |
| 55 | 0x14c34a3 | 0x14c34af | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 2 |
| `cVar3` | local | 1 |
| `iStack_8` | local | 5 |
| `iVar10` | local | 1 |
| `iVar15` | local | 3 |
| `iVar8` | local | 6 |
| `param_1` | param | 11 |
| `pcVar1` | local | 2 |
| `piVar11` | local | 2 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |
| `puVar12` | local | 6 |
| `puVar13` | local | 3 |
| `puVar9` | local | 4 |
| `uStack_10` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar14` | local | 2 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c34b0, 8) |
| call_arg | callee: (ram, 0x14c3561, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c31a7["FUN_014c31a7"]
    FUN_014c1e2c_caller["FUN_014c1e2c"]
    FUN_014c1e2c_caller --> FUN_014c31a7
    FUN_014c2090_caller["FUN_014c2090"]
    FUN_014c2090_caller --> FUN_014c31a7
    FUN_014c34b0_callee["FUN_014c34b0"]
    FUN_014c31a7 -->|"call"| FUN_014c34b0_callee
    FUN_014c3561_callee["FUN_014c3561"]
    FUN_014c31a7 -->|"call"| FUN_014c3561_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` |
| `FUN_014c2090` | `—` | `0x14c2090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c34b0` | `—` | `0x14c34b0` | `0x14c3273` | No | No |  |
| `FUN_014c3561` | `—` | `0x14c3561` | `0x14c3282` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ea4` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c20d9` | FUN_014c2090 | — | UNCONDITIONAL_CALL | Yes | Yes |
