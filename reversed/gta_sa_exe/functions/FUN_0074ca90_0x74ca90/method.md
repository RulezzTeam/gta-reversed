# Function: `FUN_0074ca90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ca90` |
| **Signature** | `undefined FUN_0074ca90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x74ca90\n0x74ca9f"]
    BB1["Block 1\n0x74cca5\n0x74ccae"]
    BB2["Block 2\n0x74caa5\n0x74caaa"]
    BB3["Block 3\n0x74cc85\n0x74ccae"]
    BB4["Block 4\n0x74cab0\n0x74cab4"]
    BB5["Block 5\n0x74cca5\n0x74ccae"]
    BB6["Block 6\n0x74caba\n0x74cad1"]
    BB7["Block 7\n0x74cae0\n0x74cae2"]
    BB8["Block 8\n0x74cc52\n0x74cc57"]
    BB9["Block 9\n0x74cae8\n0x74cae8"]
    BB10["Block 10\n0x74cad3\n0x74cadb"]
    BB11["Block 11\n0x74cc5a\n0x74cc5d"]
    BB12["Block 12\n0x74caed\n0x74caf6"]
    BB13["Block 13\n0x74cc63\n0x74cc68"]
    BB14["Block 14\n0x74cafc\n0x74cb10"]
    BB15["Block 15\n0x74cb12\n0x74cb14"]
    BB16["Block 16\n0x74cb16\n0x74cb1a"]
    BB17["Block 17\n0x74cb1d\n0x74cb1f"]
    BB18["Block 18\n0x74cb21\n0x74cb28"]
    BB19["Block 19\n0x74cb2b\n0x74cb2f"]
    BB20["Block 20\n0x74cb32\n0x74cb4a"]
    BB21["Block 21\n0x74cb50\n0x74cb5e"]
    BB22["Block 22\n0x74cb64\n0x74cb98"]
    BB23["Block 23\n0x74cb9b\n0x74cb9b"]
    BB24["Block 24\n0x74cb9b\n0x74cb9b"]
    BB25["Block 25\n0x74cb9d\n0x74cbc6"]
    BB26["Block 26\n0x74cbc8\n0x74cbd6"]
    BB27["Block 27\n0x74cbd8\n0x74cbda"]
    BB28["Block 28\n0x74cbdc\n0x74cbdf"]
    BB29["Block 29\n0x74cbe2\n0x74cbe4"]
    BB30["Block 30\n0x74cbe6\n0x74cbe8"]
    BB31["Block 31\n0x74cbea\n0x74cbec"]
    BB32["Block 32\n0x74cbee\n0x74cbf1"]
    BB33["Block 33\n0x74cbf3\n0x74cbfb"]
    BB34["Block 34\n0x74cc01\n0x74cc03"]
    BB35["Block 35\n0x74cc05\n0x74cc0c"]
    BB36["Block 36\n0x74cc13\n0x74cc1e"]
    BB37["Block 37\n0x74cc20\n0x74cc2d"]
    BB38["Block 38\n0x74cc6d\n0x74cc84"]
    BB39["Block 39\n0x74cc2f\n0x74cc51"]
    BB40["Block 40\n0x74cca5\n0x74ccae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB40
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB40
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB40
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ca90 | 0x74ca9f | 0 | 2 |
| 1 | 0x74cca5 | 0x74ccae | 1 | 0 |
| 2 | 0x74caa5 | 0x74caaa | 1 | 2 |
| 3 | 0x74cc85 | 0x74ccae | 1 | 0 |
| 4 | 0x74cab0 | 0x74cab4 | 1 | 2 |
| 5 | 0x74cca5 | 0x74ccae | 1 | 0 |
| 6 | 0x74caba | 0x74cad1 | 1 | 2 |
| 7 | 0x74cae0 | 0x74cae2 | 1 | 2 |
| 8 | 0x74cc52 | 0x74cc57 | 1 | 1 |
| 9 | 0x74cae8 | 0x74cae8 | 1 | 1 |
| 10 | 0x74cad3 | 0x74cadb | 1 | 1 |
| 11 | 0x74cc5a | 0x74cc5d | 2 | 2 |
| 12 | 0x74caed | 0x74caf6 | 2 | 1 |
| 13 | 0x74cc63 | 0x74cc68 | 1 | 1 |
| 14 | 0x74cafc | 0x74cb10 | 2 | 2 |
| 15 | 0x74cb12 | 0x74cb14 | 1 | 2 |
| 16 | 0x74cb16 | 0x74cb1a | 1 | 1 |
| 17 | 0x74cb1d | 0x74cb1f | 2 | 2 |
| 18 | 0x74cb21 | 0x74cb28 | 1 | 1 |
| 19 | 0x74cb2b | 0x74cb2f | 2 | 1 |
| 20 | 0x74cb32 | 0x74cb4a | 2 | 2 |
| 21 | 0x74cb50 | 0x74cb5e | 1 | 2 |
| 22 | 0x74cb64 | 0x74cb98 | 1 | 1 |
| 23 | 0x74cb9b | 0x74cb9b | 2 | 2 |
| 24 | 0x74cb9b | 0x74cb9b | 1 | 1 |
| 25 | 0x74cb9d | 0x74cbc6 | 1 | 2 |
| 26 | 0x74cbc8 | 0x74cbd6 | 1 | 2 |
| 27 | 0x74cbd8 | 0x74cbda | 1 | 2 |
| 28 | 0x74cbdc | 0x74cbdf | 1 | 1 |
| 29 | 0x74cbe2 | 0x74cbe4 | 3 | 2 |
| 30 | 0x74cbe6 | 0x74cbe8 | 1 | 2 |
| 31 | 0x74cbea | 0x74cbec | 1 | 2 |
| 32 | 0x74cbee | 0x74cbf1 | 1 | 1 |
| 33 | 0x74cbf3 | 0x74cbfb | 2 | 2 |
| 34 | 0x74cc01 | 0x74cc03 | 4 | 2 |
| 35 | 0x74cc05 | 0x74cc0c | 1 | 2 |
| 36 | 0x74cc13 | 0x74cc1e | 2 | 2 |
| 37 | 0x74cc20 | 0x74cc2d | 4 | 2 |
| 38 | 0x74cc6d | 0x74cc84 | 1 | 0 |
| 39 | 0x74cc2f | 0x74cc51 | 1 | 0 |
| 40 | 0x74cca5 | 0x74ccae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 16 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 6 |
| `puVar4` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 10 |
| `uVar5` | local | 3 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e1b0, 8) |
| global_write | addr: (unique, 0x1000012d, 4) |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x10000135, 4) |
| global_write | addr: (unique, 0x10000139, 4) |
| global_write | addr: (unique, 0x1000013d, 4) |
| global_write | addr: (unique, 0x10000141, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000145, 4) |
| global_write | addr: (unique, 0x10000149, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000014d, 4) |
| global_write | addr: (unique, 0x10000151, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x10000159, 4) |
| global_write | addr: (unique, 0x1000015d, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000165, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x74c310, 8) |
| call_arg | callee: (ram, 0x74e150, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ca90["FUN_0074ca90"]
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_0074ca90
    FUN_005dd100_caller["FUN_005dd100"]
    FUN_005dd100_caller --> FUN_0074ca90
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074ca90
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074ca90
    None_callee[""]
    FUN_0074ca90 --->|"indirect"| None_callee
    FUN_0074e1b0_callee["FUN_0074e1b0"]
    FUN_0074ca90 -->|"call"| FUN_0074e1b0_callee
    FUN_0074c310_callee["FUN_0074c310"]
    FUN_0074ca90 -->|"call"| FUN_0074c310_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074ca90 -->|"call"| FUN_0074e150_callee
    None_callee[""]
    FUN_0074ca90 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074ca90 -->|"call"| FUN_008086e0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074ca90 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074ca90 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_005dd100` | `—` | `0x5dd100` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74cb3d` | Yes | No |  |
| `FUN_0074e1b0` | `—` | `0x74e1b0` | `0x74cb54` | No | No |  |
| `FUN_0074c310` | `—` | `0x74c310` | `0x74cc23` | No | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74cc33` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74cc3f` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74cc73` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74cc8f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74cc9d` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6581` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d234` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feec2` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd12d` | FUN_005dd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
