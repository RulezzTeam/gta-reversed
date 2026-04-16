# Function: `thunk_FUN_0156b210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470510` |
| **Signature** | `undefined thunk_FUN_0156b210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b210` @ `0x156b210` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x470510\n0x156b23c"]
    BB1["Block 1\n0x156b244\n0x156b247"]
    BB2["Block 2\n0x156b249\n0x156b24f"]
    BB3["Block 3\n0x156b251\n0x156b253"]
    BB4["Block 4\n0x156b25a\n0x156b25a"]
    BB5["Block 5\n0x156b255\n0x156b258"]
    BB6["Block 6\n0x156b25e\n0x156b261"]
    BB7["Block 7\n0x156b263\n0x156b269"]
    BB8["Block 8\n0x156b26b\n0x156b26e"]
    BB9["Block 9\n0x156b275\n0x156b275"]
    BB10["Block 10\n0x156b270\n0x156b273"]
    BB11["Block 11\n0x156b279\n0x156b27c"]
    BB12["Block 12\n0x156b27e\n0x156b284"]
    BB13["Block 13\n0x156b286\n0x156b289"]
    BB14["Block 14\n0x156b28f\n0x156b28f"]
    BB15["Block 15\n0x156b293\n0x156b296"]
    BB16["Block 16\n0x156b298\n0x156b29e"]
    BB17["Block 17\n0x156b2a0\n0x156b2a3"]
    BB18["Block 18\n0x156b2aa\n0x156b2aa"]
    BB19["Block 19\n0x156b2a5\n0x156b2a8"]
    BB20["Block 20\n0x156b2ae\n0x156b2b1"]
    BB21["Block 21\n0x156b2b3\n0x156b2b9"]
    BB22["Block 22\n0x156b2bb\n0x156b2be"]
    BB23["Block 23\n0x156b2c5\n0x156b2c5"]
    BB24["Block 24\n0x156b2c0\n0x156b2c3"]
    BB25["Block 25\n0x156b2c9\n0x156b2d8"]
    BB26["Block 26\n0x156b2de\n0x156b2fb"]
    BB27["Block 27\n0x156b2fd\n0x156b313"]
    BB28["Block 28\n0x156b316\n0x156b329"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB1
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470510 | 0x156b23c | 0 | 1 |
| 1 | 0x156b244 | 0x156b247 | 2 | 2 |
| 2 | 0x156b249 | 0x156b24f | 1 | 2 |
| 3 | 0x156b251 | 0x156b253 | 1 | 2 |
| 4 | 0x156b25a | 0x156b25a | 1 | 1 |
| 5 | 0x156b255 | 0x156b258 | 1 | 1 |
| 6 | 0x156b25e | 0x156b261 | 4 | 2 |
| 7 | 0x156b263 | 0x156b269 | 1 | 2 |
| 8 | 0x156b26b | 0x156b26e | 1 | 2 |
| 9 | 0x156b275 | 0x156b275 | 1 | 1 |
| 10 | 0x156b270 | 0x156b273 | 1 | 1 |
| 11 | 0x156b279 | 0x156b27c | 4 | 2 |
| 12 | 0x156b27e | 0x156b284 | 1 | 2 |
| 13 | 0x156b286 | 0x156b289 | 1 | 2 |
| 14 | 0x156b28f | 0x156b28f | 1 | 1 |
| 15 | 0x156b293 | 0x156b296 | 4 | 2 |
| 16 | 0x156b298 | 0x156b29e | 1 | 2 |
| 17 | 0x156b2a0 | 0x156b2a3 | 1 | 2 |
| 18 | 0x156b2aa | 0x156b2aa | 1 | 1 |
| 19 | 0x156b2a5 | 0x156b2a8 | 1 | 1 |
| 20 | 0x156b2ae | 0x156b2b1 | 4 | 2 |
| 21 | 0x156b2b3 | 0x156b2b9 | 1 | 2 |
| 22 | 0x156b2bb | 0x156b2be | 1 | 2 |
| 23 | 0x156b2c5 | 0x156b2c5 | 1 | 1 |
| 24 | 0x156b2c0 | 0x156b2c3 | 1 | 1 |
| 25 | 0x156b2c9 | 0x156b2d8 | 4 | 2 |
| 26 | 0x156b2de | 0x156b2fb | 1 | 2 |
| 27 | 0x156b2fd | 0x156b313 | 1 | 1 |
| 28 | 0x156b316 | 0x156b329 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `bVar6` | local | 1 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 12 |
| `iVar2` | local | 4 |
| `iVar3` | local | 10 |
| `iVar4` | local | 5 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_20` | local | 4 |
| `puVar1` | local | 1 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000010e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b210["thunk_FUN_0156b210"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156b210
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156b210 -->|"call"| FUN_00cb73e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156b2f3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c3fb` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f42f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f066` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494795` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b210` | FUN_0156b210 | thunk_FUN_0156b210 | — | UNCONDITIONAL_JUMP | No | Yes |
