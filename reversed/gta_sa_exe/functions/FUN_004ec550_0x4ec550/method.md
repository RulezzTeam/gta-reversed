# Function: `FUN_004ec550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec550` |
| **Signature** | `undefined FUN_004ec550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec550\n0x4ec574"]
    BB1["Block 1\n0x4ec6b8\n0x4ec6bf"]
    BB2["Block 2\n0x4ec57a\n0x4ec59f"]
    BB3["Block 3\n0x4ec5b8\n0x4ec5c5"]
    BB4["Block 4\n0x4ec5c7\n0x4ec5ca"]
    BB5["Block 5\n0x4ec5cc\n0x4ec5cf"]
    BB6["Block 6\n0x4ec5d1\n0x4ec5f9"]
    BB7["Block 7\n0x4ec5fb\n0x4ec603"]
    BB8["Block 8\n0x4ec605\n0x4ec629"]
    BB9["Block 9\n0x4ec5a1\n0x4ec5a9"]
    BB10["Block 10\n0x4ec5ab\n0x4ec5ab"]
    BB11["Block 11\n0x4ec5ae\n0x4ec5b6"]
    BB12["Block 12\n0x4ec62e\n0x4ec68d"]
    BB13["Block 13\n0x4ec68f\n0x4ec6a0"]
    BB14["Block 14\n0x4ec6a5\n0x4ec6bf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec550 | 0x4ec574 | 0 | 2 |
| 1 | 0x4ec6b8 | 0x4ec6bf | 1 | 0 |
| 2 | 0x4ec57a | 0x4ec59f | 1 | 2 |
| 3 | 0x4ec5b8 | 0x4ec5c5 | 1 | 2 |
| 4 | 0x4ec5c7 | 0x4ec5ca | 1 | 2 |
| 5 | 0x4ec5cc | 0x4ec5cf | 1 | 2 |
| 6 | 0x4ec5d1 | 0x4ec5f9 | 3 | 2 |
| 7 | 0x4ec5fb | 0x4ec603 | 1 | 1 |
| 8 | 0x4ec605 | 0x4ec629 | 2 | 1 |
| 9 | 0x4ec5a1 | 0x4ec5a9 | 1 | 2 |
| 10 | 0x4ec5ab | 0x4ec5ab | 1 | 1 |
| 11 | 0x4ec5ae | 0x4ec5b6 | 2 | 1 |
| 12 | 0x4ec62e | 0x4ec68d | 3 | 2 |
| 13 | 0x4ec68f | 0x4ec6a0 | 1 | 1 |
| 14 | 0x4ec6a5 | 0x4ec6bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 4 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar5` | local | 3 |
| `uStack_4` | local | 1 |
| `uVar7` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | float |
| parameter | param_4 | int |
| parameter | param_3 | int * |
| parameter | param_2 | uint |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined2 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec550["FUN_004ec550"]
    FUN_004ec900_caller["FUN_004ec900"]
    FUN_004ec900_caller --> FUN_004ec550
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004ec550
    FUN_004ee652_caller["FUN_004ee652"]
    FUN_004ee652_caller --> FUN_004ec550
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ec550 -->|"call"| FUN_004d88c0_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec550 -->|"call"| FUN_004dc670_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004ec550 -->|"call"| FUN_004efe50_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec550 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec550 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004ec550 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004ec550 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec900` | `—` | `0x4ec900` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004ee652` | `—` | `0x4ee652` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ec56d` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec5ef` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ec667` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec686` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec698` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4ec6a0` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ec6b3` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec964` | FUN_004ec900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecdcd` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ece64` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed9ed` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee286` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed05e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed0bd` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed11a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee656` | FUN_004ee652 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed36c` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed844` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edd1c` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edd3a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edd6a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eddb9` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ede21` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee1ad` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee2c1` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee2df` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee464` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eca79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
