# Function: `FUN_00741c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741c00` |
| **Signature** | `undefined FUN_00741c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x741c00\n0x741c1e"]
    BB1["Block 1\n0x741c20\n0x741c24"]
    BB2["Block 2\n0x741c26\n0x741c2a"]
    BB3["Block 3\n0x741c2c\n0x741c30"]
    BB4["Block 4\n0x741c32\n0x741c36"]
    BB5["Block 5\n0x741c38\n0x741c3c"]
    BB6["Block 6\n0x741c3e\n0x741c42"]
    BB7["Block 7\n0x741c44\n0x741c48"]
    BB8["Block 8\n0x741c4a\n0x741c4e"]
    BB9["Block 9\n0x741c50\n0x741c54"]
    BB10["Block 10\n0x741c56\n0x741c5c"]
    BB11["Block 11\n0x741c5f\n0x741d84"]
    BB12["Block 12\n0x741d86\n0x741da3"]
    BB13["Block 13\n0x741da6\n0x741dc4"]
    BB14["Block 14\n0x741dc6\n0x741e0e"]
    BB15["Block 15\n0x741e10\n0x741e16"]
    BB16["Block 16\n0x741e1c\n0x741e3d"]
    BB17["Block 17\n0x741e3f\n0x741e42"]
    BB18["Block 18\n0x741e48\n0x741e4e"]
    BB19["Block 19\n0x741e67\n0x741e67"]
    BB20["Block 20\n0x741e50\n0x741e51"]
    BB21["Block 21\n0x741e5d\n0x741e65"]
    BB22["Block 22\n0x741e53\n0x741e5b"]
    BB23["Block 23\n0x741e6f\n0x741e85"]
    BB24["Block 24\n0x741e87\n0x741e99"]
    BB25["Block 25\n0x741e9b\n0x741ea5"]
    BB26["Block 26\n0x741ea9\n0x741fb6"]
    BB27["Block 27\n0x741fbb\n0x741fc4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741c00 | 0x741c1e | 0 | 2 |
| 1 | 0x741c20 | 0x741c24 | 1 | 2 |
| 2 | 0x741c26 | 0x741c2a | 1 | 2 |
| 3 | 0x741c2c | 0x741c30 | 1 | 2 |
| 4 | 0x741c32 | 0x741c36 | 1 | 2 |
| 5 | 0x741c38 | 0x741c3c | 1 | 2 |
| 6 | 0x741c3e | 0x741c42 | 1 | 2 |
| 7 | 0x741c44 | 0x741c48 | 1 | 2 |
| 8 | 0x741c4a | 0x741c4e | 1 | 2 |
| 9 | 0x741c50 | 0x741c54 | 1 | 2 |
| 10 | 0x741c56 | 0x741c5c | 1 | 0 |
| 11 | 0x741c5f | 0x741d84 | 10 | 2 |
| 12 | 0x741d86 | 0x741da3 | 1 | 1 |
| 13 | 0x741da6 | 0x741dc4 | 2 | 2 |
| 14 | 0x741dc6 | 0x741e0e | 1 | 2 |
| 15 | 0x741e10 | 0x741e16 | 1 | 1 |
| 16 | 0x741e1c | 0x741e3d | 3 | 2 |
| 17 | 0x741e3f | 0x741e42 | 1 | 2 |
| 18 | 0x741e48 | 0x741e4e | 2 | 2 |
| 19 | 0x741e67 | 0x741e67 | 1 | 1 |
| 20 | 0x741e50 | 0x741e51 | 1 | 2 |
| 21 | 0x741e5d | 0x741e65 | 1 | 1 |
| 22 | 0x741e53 | 0x741e5b | 1 | 1 |
| 23 | 0x741e6f | 0x741e85 | 3 | 2 |
| 24 | 0x741e87 | 0x741e99 | 1 | 2 |
| 25 | 0x741e9b | 0x741ea5 | 2 | 1 |
| 26 | 0x741ea9 | 0x741fb6 | 2 | 1 |
| 27 | 0x741fbb | 0x741fc4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar3` | local | 1 |
| `fStack_14` | local | 18 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 20 |
| `fStack_38` | local | 20 |
| `fStack_3c` | local | 20 |
| `fStack_40` | local | 20 |
| `fStack_44` | local | 20 |
| `fStack_48` | local | 20 |
| `fStack_4c` | local | 20 |
| `fStack_50` | local | 20 |
| `fStack_54` | local | 20 |
| `fStack_58` | local | 20 |
| `fStack_5c` | local | 20 |
| `fStack_60` | local | 22 |
| `fVar1` | local | 2 |
| `fVar9` | local | 1 |
| `iStack_64` | local | 22 |
| `iVar5` | local | 3 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |
| `uVar10` | local | 2 |
| `uVar6` | local | 6 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x712e40, 8) |
| call_arg | callee: (ram, 0x707550, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x73f480, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x73b550, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x1000046a, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x10000476, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00741c00["FUN_00741c00"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_00741c00
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00741c00 -->|"call"| FUN_00743c60_callee
    FUN_00712e40_callee["FUN_00712e40"]
    FUN_00741c00 -->|"call"| FUN_00712e40_callee
    FUN_00707550_callee["FUN_00707550"]
    FUN_00741c00 -->|"call"| FUN_00707550_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00741c00 -->|"call"| FUN_0056ba00_callee
    thunk_FUN_004019ce_callee["thunk_FUN_004019ce"]
    FUN_00741c00 -->|"call"| thunk_FUN_004019ce_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_00741c00 -->|"call"| FUN_0073b380_callee
    FUN_0073b550_callee["FUN_0073b550"]
    FUN_00741c00 -->|"call"| FUN_0073b550_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00741c00 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00741c00 -->|"call"| FUN_0056e210_callee
    _rand_callee["_rand"]
    FUN_00741c00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00741c00 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00741c00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00741c00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00741c00 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00741c00 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_00741c00 -->|"call"| thunk_FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x741c68` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x741d3f` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x741d4e` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x741d7a` | No | No |  |
| `thunk_FUN_004019ce` | `—` | `0x73f480` | `0x741d9e` | No | Yes | FUN_004019ce |
| `FUN_0073b380` | `—` | `0x73b380` | `0x741df6` | No | No |  |
| `FUN_0073b550` | `—` | `0x73b550` | `0x741e30` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x741e71` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x741e89` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x741ea9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x741ed7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x741f11` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x741f79` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x741f99` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x741fac` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x741fb6` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74251f` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f081` | — | FUN_00741c00 | — | READ | Yes | Yes |
