# Function: `FUN_014af8bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14af8bc` |
| **Signature** | `undefined FUN_014af8bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x14af8bc\n0x14af8d0"]
    BB1["Block 1\n0x14af8d2\n0x14af8df"]
    BB2["Block 2\n0x14af8e2\n0x14af8ff"]
    BB3["Block 3\n0x14afaff\n0x14afb03"]
    BB4["Block 4\n0x14afb05\n0x14afb17"]
    BB5["Block 5\n0x14afb1a\n0x14afb1e"]
    BB6["Block 6\n0x14af905\n0x14af91f"]
    BB7["Block 7\n0x14af951\n0x14af961"]
    BB8["Block 8\n0x14af99d\n0x14af9a1"]
    BB9["Block 9\n0x14af9a7\n0x14af9b9"]
    BB10["Block 10\n0x14af9bb\n0x14af9bf"]
    BB11["Block 11\n0x14af9c1\n0x14af9d3"]
    BB12["Block 12\n0x14af9d6\n0x14afb23"]
    BB13["Block 13\n0x14af9f5\n0x14af9f7"]
    BB14["Block 14\n0x14af9fd\n0x14afa0d"]
    BB15["Block 15\n0x14afa0f\n0x14afa13"]
    BB16["Block 16\n0x14afa15\n0x14afa21"]
    BB17["Block 17\n0x14afa23\n0x14afa32"]
    BB18["Block 18\n0x14afa34\n0x14afa38"]
    BB19["Block 19\n0x14afa3a\n0x14afa4c"]
    BB20["Block 20\n0x14afa4f\n0x14afb23"]
    BB21["Block 21\n0x14afa6e\n0x14afa7a"]
    BB22["Block 22\n0x14afab3\n0x14afafd"]
    BB23["Block 23\n0x14afa7c\n0x14afa80"]
    BB24["Block 24\n0x14afa82\n0x14afa94"]
    BB25["Block 25\n0x14afa97\n0x14afab1"]
    BB26["Block 26\n0x14af963\n0x14af967"]
    BB27["Block 27\n0x14af969\n0x14af97b"]
    BB28["Block 28\n0x14af97e\n0x14af998"]
    BB29["Block 29\n0x14af921\n0x14af925"]
    BB30["Block 30\n0x14af927\n0x14af939"]
    BB31["Block 31\n0x14af93c\n0x14af94c"]
    BB32["Block 32\n0x14afb20\n0x14afb23"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB14
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14af8bc | 0x14af8d0 | 0 | 2 |
| 1 | 0x14af8d2 | 0x14af8df | 1 | 1 |
| 2 | 0x14af8e2 | 0x14af8ff | 2 | 2 |
| 3 | 0x14afaff | 0x14afb03 | 1 | 2 |
| 4 | 0x14afb05 | 0x14afb17 | 1 | 1 |
| 5 | 0x14afb1a | 0x14afb1e | 2 | 1 |
| 6 | 0x14af905 | 0x14af91f | 1 | 2 |
| 7 | 0x14af951 | 0x14af961 | 1 | 2 |
| 8 | 0x14af99d | 0x14af9a1 | 1 | 2 |
| 9 | 0x14af9a7 | 0x14af9b9 | 1 | 2 |
| 10 | 0x14af9bb | 0x14af9bf | 1 | 2 |
| 11 | 0x14af9c1 | 0x14af9d3 | 1 | 1 |
| 12 | 0x14af9d6 | 0x14afb23 | 2 | 0 |
| 13 | 0x14af9f5 | 0x14af9f7 | 1 | 1 |
| 14 | 0x14af9fd | 0x14afa0d | 2 | 2 |
| 15 | 0x14afa0f | 0x14afa13 | 1 | 2 |
| 16 | 0x14afa15 | 0x14afa21 | 1 | 1 |
| 17 | 0x14afa23 | 0x14afa32 | 2 | 2 |
| 18 | 0x14afa34 | 0x14afa38 | 1 | 2 |
| 19 | 0x14afa3a | 0x14afa4c | 1 | 1 |
| 20 | 0x14afa4f | 0x14afb23 | 2 | 0 |
| 21 | 0x14afa6e | 0x14afa7a | 2 | 2 |
| 22 | 0x14afab3 | 0x14afafd | 1 | 1 |
| 23 | 0x14afa7c | 0x14afa80 | 1 | 2 |
| 24 | 0x14afa82 | 0x14afa94 | 1 | 1 |
| 25 | 0x14afa97 | 0x14afab1 | 2 | 1 |
| 26 | 0x14af963 | 0x14af967 | 1 | 2 |
| 27 | 0x14af969 | 0x14af97b | 1 | 1 |
| 28 | 0x14af97e | 0x14af998 | 2 | 1 |
| 29 | 0x14af921 | 0x14af925 | 1 | 2 |
| 30 | 0x14af927 | 0x14af939 | 1 | 1 |
| 31 | 0x14af93c | 0x14af94c | 2 | 1 |
| 32 | 0x14afb20 | 0x14afb23 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 12 |
| `iStack_8` | local | 36 |
| `iStack_c` | local | 37 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 39 |
| `uVar1` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (const, 0x84249cd9, 4) |
| call_arg | callee: (const, 0x249cd900, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0xd8182444, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x858b880d, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| call_arg | callee: (const, 0xd8182444, 4) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| call_arg | callee: (const, 0x5cd96c24, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0x8d510085, 4) |
| call_arg | callee: (const, 0xdb000000, 4) |
| global_write | addr: (stack, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_014af8bc["FUN_014af8bc"]
    FUN_014af53c_caller["FUN_014af53c"]
    FUN_014af53c_caller --> FUN_014af8bc
    FUN_014a977c_caller["FUN_014a977c"]
    FUN_014a977c_caller --> FUN_014af8bc
    _memset_callee["_memset"]
    FUN_014af8bc -->|"call"| _memset_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014af8bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014af53c` | `—` | `0x14af53c` |
| `FUN_014a977c` | `—` | `0x14a977c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x14b025c` | `0x14af8da` | No | No |  |
| `(const, 0x84249cd9, 4)` | `—` | `(const, 0x84249cd9, 4)` | `0x14af8eb` | Yes | No |  |
| `(const, 0x249cd900, 4)` | `—` | `(const, 0x249cd900, 4)` | `0x14af912` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af930` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af944` | Yes | No |  |
| `(const, 0xd8182444, 4)` | `—` | `(const, 0xd8182444, 4)` | `0x14af959` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af972` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af986` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af990` | Yes | No |  |
| `(const, 0x858b880d, 4)` | `—` | `(const, 0x858b880d, 4)` | `0x14af9b1` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14af9ca` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af9de` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14af9e8` | Yes | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14af9f7` | Yes | No |  |
| `(const, 0xd8182444, 4)` | `—` | `(const, 0xd8182444, 4)` | `0x14afa05` | Yes | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14afa17` | Yes | No |  |
| `(const, 0x5cd96c24, 4)` | `—` | `(const, 0x5cd96c24, 4)` | `0x14afa28` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14afa43` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afa57` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afa61` | Yes | No |  |
| `(const, 0xdb000000, 4)` | `—` | `(const, 0xdb000000, 4)` | `0x14afa72` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14afa8b` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afa9f` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afaa9` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afab7` | Yes | No |  |
| `(const, 0x8d510085, 4)` | `—` | `(const, 0x8d510085, 4)` | `0x14afac1` | Yes | No |  |
| `FUN_014afe2c` | `—` | `0x14afe2c` | `0x14afacb` | No | No |  |
| `FUN_014afedc` | `—` | `0x14afedc` | `0x14afae3` | No | No |  |
| `(const, 0x24548d51, 4)` | `—` | `(const, 0x24548d51, 4)` | `0x14afaf2` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14afb0e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14af55e` | FUN_014af53c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9787` | FUN_014a977c | — | UNCONDITIONAL_CALL | Yes | Yes |
