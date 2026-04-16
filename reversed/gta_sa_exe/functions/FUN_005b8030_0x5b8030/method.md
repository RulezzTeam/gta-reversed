# Function: `FUN_005b8030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8030` |
| **Signature** | `undefined FUN_005b8030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8030\n0x5b80ce"]
    BB1["Block 1\n0x5b80d0\n0x5b80d3"]
    BB2["Block 2\n0x5b80d7\n0x5b8142"]
    BB3["Block 3\n0x5b8148\n0x5b814d"]
    BB4["Block 4\n0x5b8144\n0x5b8146"]
    BB5["Block 5\n0x5b814f\n0x5b815a"]
    BB6["Block 6\n0x5b815c\n0x5b815c"]
    BB7["Block 7\n0x5b8160\n0x5b8165"]
    BB8["Block 8\n0x5b8167\n0x5b8167"]
    BB9["Block 9\n0x5b816b\n0x5b8176"]
    BB10["Block 10\n0x5b8178\n0x5b8178"]
    BB11["Block 11\n0x5b817c\n0x5b8187"]
    BB12["Block 12\n0x5b8189\n0x5b8189"]
    BB13["Block 13\n0x5b818d\n0x5b8198"]
    BB14["Block 14\n0x5b819a\n0x5b819a"]
    BB15["Block 15\n0x5b819e\n0x5b81a9"]
    BB16["Block 16\n0x5b81ab\n0x5b81ab"]
    BB17["Block 17\n0x5b81af\n0x5b81ba"]
    BB18["Block 18\n0x5b81bc\n0x5b81bc"]
    BB19["Block 19\n0x5b81c0\n0x5b81c6"]
    BB20["Block 20\n0x5b81c8\n0x5b81c8"]
    BB21["Block 21\n0x5b81cc\n0x5b81cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8030 | 0x5b80ce | 0 | 2 |
| 1 | 0x5b80d0 | 0x5b80d3 | 1 | 1 |
| 2 | 0x5b80d7 | 0x5b8142 | 2 | 2 |
| 3 | 0x5b8148 | 0x5b814d | 1 | 1 |
| 4 | 0x5b8144 | 0x5b8146 | 1 | 1 |
| 5 | 0x5b814f | 0x5b815a | 2 | 2 |
| 6 | 0x5b815c | 0x5b815c | 1 | 1 |
| 7 | 0x5b8160 | 0x5b8165 | 2 | 2 |
| 8 | 0x5b8167 | 0x5b8167 | 1 | 1 |
| 9 | 0x5b816b | 0x5b8176 | 2 | 2 |
| 10 | 0x5b8178 | 0x5b8178 | 1 | 1 |
| 11 | 0x5b817c | 0x5b8187 | 2 | 2 |
| 12 | 0x5b8189 | 0x5b8189 | 1 | 1 |
| 13 | 0x5b818d | 0x5b8198 | 2 | 2 |
| 14 | 0x5b819a | 0x5b819a | 1 | 1 |
| 15 | 0x5b819e | 0x5b81a9 | 2 | 2 |
| 16 | 0x5b81ab | 0x5b81ab | 1 | 1 |
| 17 | 0x5b81af | 0x5b81ba | 2 | 2 |
| 18 | 0x5b81bc | 0x5b81bc | 1 | 1 |
| 19 | 0x5b81c0 | 0x5b81c6 | 2 | 2 |
| 20 | 0x5b81c8 | 0x5b81c8 | 1 | 1 |
| 21 | 0x5b81cc | 0x5b81cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `puVar2` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |
| `uStack_40` | local | 3 |
| `uStack_44` | local | 3 |
| `uStack_48` | local | 3 |
| `uStack_4c` | local | 3 |
| `uStack_50` | local | 3 |
| `uStack_54` | local | 3 |
| `uStack_58` | local | 4 |
| `uStack_5c` | local | 4 |
| `uStack_60` | local | 4 |
| `uStack_64` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821490, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x43fa00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b8030["FUN_005b8030"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b8030
    _sscanf_callee["_sscanf"]
    FUN_005b8030 -->|"call"| _sscanf_callee
    _strrchr_callee["_strrchr"]
    FUN_005b8030 -->|"call"| _strrchr_callee
    FUN_0043fa00_callee["FUN_0043fa00"]
    FUN_005b8030 -->|"call"| FUN_0043fa00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b80b5` | No | No |  |
| `_strrchr` | `—` | `0x821490` | `0x5b80c4` | No | No |  |
| `FUN_0043fa00` | `—` | `0x43fa00` | `0x5b812d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 85 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8980` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
