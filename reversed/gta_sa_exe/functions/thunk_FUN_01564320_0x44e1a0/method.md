# Function: `thunk_FUN_01564320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44e1a0` |
| **Signature** | `undefined thunk_FUN_01564320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564320` @ `0x1564320` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x44e1a0\n0x156433d"]
    BB1["Block 1\n0x156433f\n0x1564349"]
    BB2["Block 2\n0x15645bf\n0x15645d2"]
    BB3["Block 3\n0x15645d8\n0x15645df"]
    BB4["Block 4\n0x156434f\n0x156436b"]
    BB5["Block 5\n0x1564371\n0x1564373"]
    BB6["Block 6\n0x1564379\n0x1564389"]
    BB7["Block 7\n0x156438f\n0x1564392"]
    BB8["Block 8\n0x1564396\n0x15643a5"]
    BB9["Block 9\n0x15643ab\n0x15643b9"]
    BB10["Block 10\n0x15643bf\n0x15643da"]
    BB11["Block 11\n0x156442a\n0x156442e"]
    BB12["Block 12\n0x1564430\n0x1564430"]
    BB13["Block 13\n0x15643dc\n0x15643e9"]
    BB14["Block 14\n0x15643ee\n0x1564412"]
    BB15["Block 15\n0x1564414\n0x1564428"]
    BB16["Block 16\n0x1564435\n0x1564445"]
    BB17["Block 17\n0x156444b\n0x156444d"]
    BB18["Block 18\n0x1564453\n0x1564459"]
    BB19["Block 19\n0x156445f\n0x156445f"]
    BB20["Block 20\n0x1564461\n0x15644cc"]
    BB21["Block 21\n0x15644ce\n0x15644d8"]
    BB22["Block 22\n0x15644da\n0x15644dc"]
    BB23["Block 23\n0x15644e9\n0x1564507"]
    BB24["Block 24\n0x15644de\n0x15644e5"]
    BB25["Block 25\n0x1564516\n0x1564532"]
    BB26["Block 26\n0x156453e\n0x1564556"]
    BB27["Block 27\n0x156455c\n0x1564560"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB8
    BB26 -->|"branch false"| BB5
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44e1a0 | 0x156433d | 0 | 1 |
| 1 | 0x156433f | 0x1564349 | 2 | 2 |
| 2 | 0x15645bf | 0x15645d2 | 1 | 2 |
| 3 | 0x15645d8 | 0x15645df | 1 | 0 |
| 4 | 0x156434f | 0x156436b | 1 | 1 |
| 5 | 0x1564371 | 0x1564373 | 2 | 2 |
| 6 | 0x1564379 | 0x1564389 | 1 | 2 |
| 7 | 0x156438f | 0x1564392 | 1 | 1 |
| 8 | 0x1564396 | 0x15643a5 | 2 | 2 |
| 9 | 0x15643ab | 0x15643b9 | 1 | 2 |
| 10 | 0x15643bf | 0x15643da | 2 | 2 |
| 11 | 0x156442a | 0x156442e | 1 | 2 |
| 12 | 0x1564430 | 0x1564430 | 1 | 1 |
| 13 | 0x15643dc | 0x15643e9 | 1 | 2 |
| 14 | 0x15643ee | 0x1564412 | 2 | 2 |
| 15 | 0x1564414 | 0x1564428 | 2 | 1 |
| 16 | 0x1564435 | 0x1564445 | 3 | 2 |
| 17 | 0x156444b | 0x156444d | 1 | 2 |
| 18 | 0x1564453 | 0x1564459 | 1 | 2 |
| 19 | 0x156445f | 0x156445f | 1 | 1 |
| 20 | 0x1564461 | 0x15644cc | 2 | 2 |
| 21 | 0x15644ce | 0x15644d8 | 1 | 1 |
| 22 | 0x15644da | 0x15644dc | 2 | 2 |
| 23 | 0x15644e9 | 0x1564507 | 1 | 1 |
| 24 | 0x15644de | 0x15644e5 | 1 | 2 |
| 25 | 0x1564516 | 0x1564532 | 6 | 2 |
| 26 | 0x156453e | 0x1564556 | 3 | 2 |
| 27 | 0x156455c | 0x1564560 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 4 |
| `bVar4` | local | 4 |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar12` | local | 11 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 5 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piStack_14` | local | 3 |
| `piVar11` | local | 3 |
| `piVar9` | local | 3 |
| `puVar10` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564320["thunk_FUN_01564320"]
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> thunk_FUN_01564320
    _free_callee["_free"]
    thunk_FUN_01564320 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x1564560` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59530e` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564320` | FUN_01564320 | thunk_FUN_01564320 | — | UNCONDITIONAL_JUMP | No | Yes |
