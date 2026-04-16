# Function: `FUN_007dcab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcab0` |
| **Signature** | `undefined FUN_007dcab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcab0\n0x7dcacd"]
    BB1["Block 1\n0x7dcad3\n0x7dcad8"]
    BB2["Block 2\n0x7dcada\n0x7dcada"]
    BB3["Block 3\n0x7dcada\n0x7dcada"]
    BB4["Block 4\n0x7dcadc\n0x7dcae1"]
    BB5["Block 5\n0x7dcae7\n0x7dcb02"]
    BB6["Block 6\n0x7dcb02\n0x7dcb02"]
    BB7["Block 7\n0x7dcb04\n0x7dcb08"]
    BB8["Block 8\n0x7dcb0a\n0x7dcb0c"]
    BB9["Block 9\n0x7dcb0e\n0x7dcb10"]
    BB10["Block 10\n0x7dcb16\n0x7dcb28"]
    BB11["Block 11\n0x7dcb12\n0x7dcb14"]
    BB12["Block 12\n0x7dcb2b\n0x7dcb32"]
    BB13["Block 13\n0x7dcb34\n0x7dcb48"]
    BB14["Block 14\n0x7dcb4a\n0x7dcb5c"]
    BB15["Block 15\n0x7dcb5c\n0x7dcb5c"]
    BB16["Block 16\n0x7dcb5e\n0x7dcb68"]
    BB17["Block 17\n0x7dcb6a\n0x7dcb70"]
    BB18["Block 18\n0x7dcb72\n0x7dcb84"]
    BB19["Block 19\n0x7dcb84\n0x7dcb84"]
    BB20["Block 20\n0x7dcb86\n0x7dcb8d"]
    BB21["Block 21\n0x7dcb8f\n0x7dcb98"]
    BB22["Block 22\n0x7dcb98\n0x7dcb98"]
    BB23["Block 23\n0x7dcb9a\n0x7dcb9c"]
    BB24["Block 24\n0x7dcbb7\n0x7dcbba"]
    BB25["Block 25\n0x7dcb9e\n0x7dcba0"]
    BB26["Block 26\n0x7dcbac\n0x7dcbb5"]
    BB27["Block 27\n0x7dcba2\n0x7dcbaa"]
    BB28["Block 28\n0x7dcbbc\n0x7dcbc2"]
    BB29["Block 29\n0x7dcbc4\n0x7dcbce"]
    BB30["Block 30\n0x7dcbd0\n0x7dcbdb"]
    BB31["Block 31\n0x7dcbde\n0x7dcbe0"]
    BB32["Block 32\n0x7dcbe2\n0x7dcc03"]
    BB33["Block 33\n0x7dcc04\n0x7dcc07"]
    BB34["Block 34\n0x7dcc09\n0x7dcc21"]
    BB35["Block 35\n0x7dcc26\n0x7dcc2c"]
    BB36["Block 36\n0x7dcc2d\n0x7dcc45"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB6
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB22
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcab0 | 0x7dcacd | 0 | 2 |
| 1 | 0x7dcad3 | 0x7dcad8 | 1 | 1 |
| 2 | 0x7dcada | 0x7dcada | 2 | 2 |
| 3 | 0x7dcada | 0x7dcada | 1 | 2 |
| 4 | 0x7dcadc | 0x7dcae1 | 2 | 2 |
| 5 | 0x7dcae7 | 0x7dcb02 | 1 | 1 |
| 6 | 0x7dcb02 | 0x7dcb02 | 2 | 2 |
| 7 | 0x7dcb04 | 0x7dcb08 | 1 | 2 |
| 8 | 0x7dcb0a | 0x7dcb0c | 1 | 2 |
| 9 | 0x7dcb0e | 0x7dcb10 | 1 | 2 |
| 10 | 0x7dcb16 | 0x7dcb28 | 2 | 1 |
| 11 | 0x7dcb12 | 0x7dcb14 | 2 | 1 |
| 12 | 0x7dcb2b | 0x7dcb32 | 2 | 1 |
| 13 | 0x7dcb34 | 0x7dcb48 | 1 | 2 |
| 14 | 0x7dcb4a | 0x7dcb5c | 1 | 1 |
| 15 | 0x7dcb5c | 0x7dcb5c | 2 | 2 |
| 16 | 0x7dcb5e | 0x7dcb68 | 1 | 1 |
| 17 | 0x7dcb6a | 0x7dcb70 | 2 | 2 |
| 18 | 0x7dcb72 | 0x7dcb84 | 1 | 1 |
| 19 | 0x7dcb84 | 0x7dcb84 | 2 | 2 |
| 20 | 0x7dcb86 | 0x7dcb8d | 1 | 1 |
| 21 | 0x7dcb8f | 0x7dcb98 | 2 | 1 |
| 22 | 0x7dcb98 | 0x7dcb98 | 2 | 2 |
| 23 | 0x7dcb9a | 0x7dcb9c | 1 | 2 |
| 24 | 0x7dcbb7 | 0x7dcbba | 1 | 1 |
| 25 | 0x7dcb9e | 0x7dcba0 | 1 | 2 |
| 26 | 0x7dcbac | 0x7dcbb5 | 1 | 1 |
| 27 | 0x7dcba2 | 0x7dcbaa | 1 | 1 |
| 28 | 0x7dcbbc | 0x7dcbc2 | 3 | 1 |
| 29 | 0x7dcbc4 | 0x7dcbce | 1 | 2 |
| 30 | 0x7dcbd0 | 0x7dcbdb | 1 | 1 |
| 31 | 0x7dcbde | 0x7dcbe0 | 2 | 2 |
| 32 | 0x7dcbe2 | 0x7dcc03 | 1 | 0 |
| 33 | 0x7dcc04 | 0x7dcc07 | 1 | 2 |
| 34 | 0x7dcc09 | 0x7dcc21 | 1 | 1 |
| 35 | 0x7dcc26 | 0x7dcc2c | 2 | 0 |
| 36 | 0x7dcc2d | 0x7dcc45 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 5 |
| `bVar5` | local | 6 |
| `bVar6` | local | 4 |
| `cVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar7` | local | 6 |
| `pcVar10` | local | 7 |
| `pcVar11` | local | 9 |
| `pcVar2` | local | 1 |
| `uVar8` | local | 4 |
| `uVar9` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | byte * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x100000e9, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x100000e9, 4) |
| global_write | addr: (unique, 0x100000e9, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x100000f9, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007dcab0["FUN_007dcab0"]
    FUN_007db410_caller["FUN_007db410"]
    FUN_007db410_caller --> FUN_007dcab0
    FUN_007db910_caller["FUN_007db910"]
    FUN_007db910_caller --> FUN_007dcab0
    FUN_007dcc50_caller["FUN_007dcc50"]
    FUN_007dcc50_caller --> FUN_007dcab0
    FUN_007dd130_caller["FUN_007dd130"]
    FUN_007dd130_caller --> FUN_007dcab0
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007dcab0
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dcab0 -->|"call"| FUN_007debd0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007dcab0 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcab0 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dcaf1` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcb20` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcb50` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcb78` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcbd6` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcbe7` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcbf5` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcc0f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcc37` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db42c` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db94d` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcc69` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcdae` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcefa` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd15d` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
