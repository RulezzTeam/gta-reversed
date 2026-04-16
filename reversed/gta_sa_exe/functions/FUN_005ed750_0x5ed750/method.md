# Function: `FUN_005ed750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed750` |
| **Signature** | `undefined FUN_005ed750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed750\n0x5ed78c"]
    BB1["Block 1\n0x5ed792\n0x5ed7a7"]
    BB2["Block 2\n0x5ed78e\n0x5ed790"]
    BB3["Block 3\n0x5ed7a9\n0x5ed7ae"]
    BB4["Block 4\n0x5ed7b4\n0x5ed7b6"]
    BB5["Block 5\n0x5ed7bc\n0x5ed7cf"]
    BB6["Block 6\n0x5ed7b8\n0x5ed7ba"]
    BB7["Block 7\n0x5ed7d1\n0x5ed7da"]
    BB8["Block 8\n0x5ed7f6\n0x5ed7f8"]
    BB9["Block 9\n0x5ed7fe\n0x5ed811"]
    BB10["Block 10\n0x5ed7fa\n0x5ed7fc"]
    BB11["Block 11\n0x5ed813\n0x5ed817"]
    BB12["Block 12\n0x5ed93f\n0x5ed95e"]
    BB13["Block 13\n0x5ed9ca\n0x5eda23"]
    BB14["Block 14\n0x5ed960\n0x5ed9c8"]
    BB15["Block 15\n0x5eda25\n0x5eda35"]
    BB16["Block 16\n0x5eda38\n0x5eda48"]
    BB17["Block 17\n0x5ed81d\n0x5ed82a"]
    BB18["Block 18\n0x5ed830\n0x5ed830"]
    BB19["Block 19\n0x5ed82c\n0x5ed82e"]
    BB20["Block 20\n0x5ed832\n0x5ed834"]
    BB21["Block 21\n0x5ed83a\n0x5ed84d"]
    BB22["Block 22\n0x5ed836\n0x5ed838"]
    BB23["Block 23\n0x5ed84f\n0x5ed853"]
    BB24["Block 24\n0x5ed855\n0x5ed85e"]
    BB25["Block 25\n0x5ed860\n0x5ed8d9"]
    BB26["Block 26\n0x5ed8df\n0x5ed8f2"]
    BB27["Block 27\n0x5ed8db\n0x5ed8dd"]
    BB28["Block 28\n0x5ed8f4\n0x5ed8f8"]
    BB29["Block 29\n0x5ed903\n0x5ed927"]
    BB30["Block 30\n0x5ed8fa\n0x5ed8fb"]
    BB31["Block 31\n0x5ed7dc\n0x5ed7f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB31
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed750 | 0x5ed78c | 0 | 2 |
| 1 | 0x5ed792 | 0x5ed7a7 | 1 | 1 |
| 2 | 0x5ed78e | 0x5ed790 | 1 | 1 |
| 3 | 0x5ed7a9 | 0x5ed7ae | 2 | 2 |
| 4 | 0x5ed7b4 | 0x5ed7b6 | 1 | 2 |
| 5 | 0x5ed7bc | 0x5ed7cf | 1 | 1 |
| 6 | 0x5ed7b8 | 0x5ed7ba | 1 | 1 |
| 7 | 0x5ed7d1 | 0x5ed7da | 2 | 2 |
| 8 | 0x5ed7f6 | 0x5ed7f8 | 1 | 2 |
| 9 | 0x5ed7fe | 0x5ed811 | 1 | 1 |
| 10 | 0x5ed7fa | 0x5ed7fc | 1 | 1 |
| 11 | 0x5ed813 | 0x5ed817 | 2 | 2 |
| 12 | 0x5ed93f | 0x5ed95e | 1 | 2 |
| 13 | 0x5ed9ca | 0x5eda23 | 1 | 1 |
| 14 | 0x5ed960 | 0x5ed9c8 | 1 | 1 |
| 15 | 0x5eda25 | 0x5eda35 | 2 | 1 |
| 16 | 0x5eda38 | 0x5eda48 | 2 | 0 |
| 17 | 0x5ed81d | 0x5ed82a | 1 | 2 |
| 18 | 0x5ed830 | 0x5ed830 | 1 | 1 |
| 19 | 0x5ed82c | 0x5ed82e | 1 | 1 |
| 20 | 0x5ed832 | 0x5ed834 | 2 | 2 |
| 21 | 0x5ed83a | 0x5ed84d | 1 | 1 |
| 22 | 0x5ed836 | 0x5ed838 | 1 | 1 |
| 23 | 0x5ed84f | 0x5ed853 | 2 | 2 |
| 24 | 0x5ed855 | 0x5ed85e | 1 | 1 |
| 25 | 0x5ed860 | 0x5ed8d9 | 2 | 2 |
| 26 | 0x5ed8df | 0x5ed8f2 | 1 | 1 |
| 27 | 0x5ed8db | 0x5ed8dd | 1 | 1 |
| 28 | 0x5ed8f4 | 0x5ed8f8 | 2 | 2 |
| 29 | 0x5ed903 | 0x5ed927 | 1 | 0 |
| 30 | 0x5ed8fa | 0x5ed8fb | 1 | 0 |
| 31 | 0x5ed7dc | 0x5ed7f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 7 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `puStack_34` | local | 15 |
| `puStack_38` | local | 17 |
| `puStack_c` | local | 15 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar5` | local | 8 |
| `pvStack_10` | local | 16 |
| `pvStack_18` | local | 15 |
| `pvVar3` | local | 7 |
| `uStack_1c` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_8` | local | 17 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ecc30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e9850, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5eaea0, 8) |
| call_arg | callee: (ram, 0x5eb340, 8) |
| call_arg | callee: (ram, 0x5eaea0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb9d0, 8) |
| call_arg | callee: (ram, 0x5ec140, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb220, 8) |
| call_arg | callee: (ram, 0x5eb1e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ed750["FUN_005ed750"]
    FUN_005ede50_caller["FUN_005ede50"]
    FUN_005ede50_caller --> FUN_005ed750
    FUN_005ecc30_callee["FUN_005ecc30"]
    FUN_005ed750 -->|"call"| FUN_005ecc30_callee
    FUN_005e9850_callee["FUN_005e9850"]
    FUN_005ed750 -->|"call"| FUN_005e9850_callee
    operator_new_callee["operator_new"]
    FUN_005ed750 -->|"call"| operator_new_callee
    FUN_005eaea0_callee["FUN_005eaea0"]
    FUN_005ed750 -->|"call"| FUN_005eaea0_callee
    FUN_005eb340_callee["FUN_005eb340"]
    FUN_005ed750 -->|"call"| FUN_005eb340_callee
    FUN_005eaea0_callee["FUN_005eaea0"]
    FUN_005ed750 -->|"call"| FUN_005eaea0_callee
    _free_callee["_free"]
    FUN_005ed750 -->|"call"| _free_callee
    FUN_005eb9d0_callee["FUN_005eb9d0"]
    FUN_005ed750 -->|"call"| FUN_005eb9d0_callee
    FUN_005ec140_callee["FUN_005ec140"]
    FUN_005ed750 -->|"call"| FUN_005ec140_callee
    FUN_005eb9d0_callee["FUN_005eb9d0"]
    FUN_005ed750 -->|"call"| FUN_005eb9d0_callee
    FUN_005eb220_callee["FUN_005eb220"]
    FUN_005ed750 -->|"call"| FUN_005eb220_callee
    FUN_005eb1e0_callee["FUN_005eb1e0"]
    FUN_005ed750 -->|"call"| FUN_005eb1e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ede50` | `—` | `0x5ede50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ecc30` | `—` | `0x5ecc30` | `0x5ed7de` | No | No |  |
| `FUN_005e9850` | `—` | `0x5e9850` | `0x5ed857` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5ed867` | No | No |  |
| `FUN_005eaea0` | `—` | `0x5eaea0` | `0x5ed88f` | No | No |  |
| `FUN_005eb340` | `—` | `0x5eb340` | `0x5ed8a5` | No | No |  |
| `FUN_005eaea0` | `—` | `0x5eaea0` | `0x5ed8cc` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5ed8fb` | No | Yes | _free |
| `FUN_005eb9d0` | `—` | `0x5eb9d0` | `0x5ed97e` | No | No |  |
| `FUN_005ec140` | `—` | `0x5ec140` | `0x5ed9ab` | No | No |  |
| `FUN_005eb9d0` | `—` | `0x5eb9d0` | `0x5ed9e8` | No | No |  |
| `FUN_005eb220` | `—` | `0x5eb220` | `0x5eda12` | No | No |  |
| `FUN_005eb1e0` | `—` | `0x5eb1e0` | `0x5eda30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edea3` | FUN_005ede50 | — | UNCONDITIONAL_CALL | Yes | Yes |
