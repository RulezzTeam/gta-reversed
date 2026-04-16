# Function: `FUN_006e0a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0a50` |
| **Signature** | `undefined FUN_006e0a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0a50\n0x6e0a86"]
    BB1["Block 1\n0x6e0a88\n0x6e0a97"]
    BB2["Block 2\n0x6e0a99\n0x6e0aa8"]
    BB3["Block 3\n0x6e0aaa\n0x6e0ab9"]
    BB4["Block 4\n0x6e0abb\n0x6e0ac2"]
    BB5["Block 5\n0x6e0ac5\n0x6e0aca"]
    BB6["Block 6\n0x6e0ae9\n0x6e0afd"]
    BB7["Block 7\n0x6e0acc\n0x6e0ae7"]
    BB8["Block 8\n0x6e0b01\n0x6e0b43"]
    BB9["Block 9\n0x6e0b45\n0x6e0b4f"]
    BB10["Block 10\n0x6e0b53\n0x6e0b5f"]
    BB11["Block 11\n0x6e0b61\n0x6e0b61"]
    BB12["Block 12\n0x6e0b66\n0x6e0bda"]
    BB13["Block 13\n0x6e0be0\n0x6e0bef"]
    BB14["Block 14\n0x6e0bf5\n0x6e0c0a"]
    BB15["Block 15\n0x6e0c0c\n0x6e0c1a"]
    BB16["Block 16\n0x6e0c20\n0x6e0c39"]
    BB17["Block 17\n0x6e0c3b\n0x6e0c41"]
    BB18["Block 18\n0x6e0c43\n0x6e0c45"]
    BB19["Block 19\n0x6e0c4b\n0x6e0c58"]
    BB20["Block 20\n0x6e0c5e\n0x6e0c6d"]
    BB21["Block 21\n0x6e0c73\n0x6e0d06"]
    BB22["Block 22\n0x6e0d09\n0x6e0d81"]
    BB23["Block 23\n0x6e0d98\n0x6e0da5"]
    BB24["Block 24\n0x6e0d83\n0x6e0d96"]
    BB25["Block 25\n0x6e0dab\n0x6e0dfc"]
    BB26["Block 26\n0x6e0dff\n0x6e0e03"]
    BB27["Block 27\n0x6e0e05\n0x6e0e0f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0a50 | 0x6e0a86 | 0 | 2 |
| 1 | 0x6e0a88 | 0x6e0a97 | 1 | 2 |
| 2 | 0x6e0a99 | 0x6e0aa8 | 1 | 2 |
| 3 | 0x6e0aaa | 0x6e0ab9 | 1 | 2 |
| 4 | 0x6e0abb | 0x6e0ac2 | 1 | 0 |
| 5 | 0x6e0ac5 | 0x6e0aca | 4 | 2 |
| 6 | 0x6e0ae9 | 0x6e0afd | 1 | 1 |
| 7 | 0x6e0acc | 0x6e0ae7 | 1 | 1 |
| 8 | 0x6e0b01 | 0x6e0b43 | 2 | 2 |
| 9 | 0x6e0b45 | 0x6e0b4f | 1 | 1 |
| 10 | 0x6e0b53 | 0x6e0b5f | 2 | 2 |
| 11 | 0x6e0b61 | 0x6e0b61 | 1 | 1 |
| 12 | 0x6e0b66 | 0x6e0bda | 2 | 2 |
| 13 | 0x6e0be0 | 0x6e0bef | 1 | 2 |
| 14 | 0x6e0bf5 | 0x6e0c0a | 1 | 2 |
| 15 | 0x6e0c0c | 0x6e0c1a | 1 | 2 |
| 16 | 0x6e0c20 | 0x6e0c39 | 2 | 2 |
| 17 | 0x6e0c3b | 0x6e0c41 | 1 | 2 |
| 18 | 0x6e0c43 | 0x6e0c45 | 1 | 1 |
| 19 | 0x6e0c4b | 0x6e0c58 | 3 | 2 |
| 20 | 0x6e0c5e | 0x6e0c6d | 1 | 2 |
| 21 | 0x6e0c73 | 0x6e0d06 | 1 | 1 |
| 22 | 0x6e0d09 | 0x6e0d81 | 3 | 2 |
| 23 | 0x6e0d98 | 0x6e0da5 | 1 | 1 |
| 24 | 0x6e0d83 | 0x6e0d96 | 1 | 1 |
| 25 | 0x6e0dab | 0x6e0dfc | 2 | 1 |
| 26 | 0x6e0dff | 0x6e0e03 | 3 | 1 |
| 27 | 0x6e0e05 | 0x6e0e0f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 15 |
| `fStack_14` | local | 15 |
| `fStack_18` | local | 14 |
| `fStack_4` | local | 12 |
| `fVar1` | local | 1 |
| `fVar12` | local | 4 |
| `fVar13` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 3 |
| `fVar6` | local | 5 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar11` | local | 4 |
| `pfVar8` | local | 1 |
| `uVar10` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0a50["FUN_006e0a50"]
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_006e0a50
    None_callee[""]
    FUN_006e0a50 -->|"call"| None_callee
    None_callee[""]
    FUN_006e0a50 -->|"call"| None_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e0a50 -->|"call"| FUN_0059c890_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006e0a50 -->|"call"| FUN_0059c970_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006e0a50 -->|"call"| FUN_0056e0d0_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006e0a50 -->|"call"| FUN_006fc580_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e0a50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e0a50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e0a50 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_006e0a50 -->|"call"| FUN_006fc580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1a60` | `—` | `0x6e1a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6e0af4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6e0afb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e0b75` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e0b9e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e0c10` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e0d01` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e0d8b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e0da0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e0dad` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e0df7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e1ec0` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1efe` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
