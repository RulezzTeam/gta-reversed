# Function: `FUN_00773b61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773b61` |
| **Signature** | `undefined FUN_00773b61(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x773b61\n0x773b7b"]
    BB1["Block 1\n0x773b81\n0x773b85"]
    BB2["Block 2\n0x773c74\n0x773c74"]
    BB3["Block 3\n0x773b8b\n0x773b93"]
    BB4["Block 4\n0x773b93\n0x773b93"]
    BB5["Block 5\n0x773b9b\n0x773ba3"]
    BB6["Block 6\n0x773ba9\n0x773bad"]
    BB7["Block 7\n0x773bb3\n0x773bb7"]
    BB8["Block 8\n0x773bbd\n0x773bc2"]
    BB9["Block 9\n0x773bc8\n0x773bc8"]
    BB10["Block 10\n0x773bcb\n0x773bd1"]
    BB11["Block 11\n0x773bd3\n0x773bd8"]
    BB12["Block 12\n0x773bda\n0x773bdc"]
    BB13["Block 13\n0x773bde\n0x773be5"]
    BB14["Block 14\n0x773be7\n0x773bee"]
    BB15["Block 15\n0x773bf0\n0x773c00"]
    BB16["Block 16\n0x773c07\n0x773c07"]
    BB17["Block 17\n0x773c0a\n0x773c11"]
    BB18["Block 18\n0x773c13\n0x773c1e"]
    BB19["Block 19\n0x773c20\n0x773c27"]
    BB20["Block 20\n0x773c29\n0x773c34"]
    BB21["Block 21\n0x773c36\n0x773c3a"]
    BB22["Block 22\n0x773c3c\n0x773c3f"]
    BB23["Block 23\n0x773c41\n0x773c4d"]
    BB24["Block 24\n0x773c50\n0x773c5b"]
    BB25["Block 25\n0x773c63\n0x773c68"]
    BB26["Block 26\n0x773c6a\n0x773c6d"]
    BB27["Block 27\n0x773c76\n0x773c78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB4
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773b61 | 0x773b7b | 0 | 2 |
| 1 | 0x773b81 | 0x773b85 | 1 | 2 |
| 2 | 0x773c74 | 0x773c74 | 2 | 1 |
| 3 | 0x773b8b | 0x773b93 | 1 | 1 |
| 4 | 0x773b93 | 0x773b93 | 2 | 2 |
| 5 | 0x773b9b | 0x773ba3 | 1 | 2 |
| 6 | 0x773ba9 | 0x773bad | 1 | 2 |
| 7 | 0x773bb3 | 0x773bb7 | 1 | 2 |
| 8 | 0x773bbd | 0x773bc2 | 1 | 2 |
| 9 | 0x773bc8 | 0x773bc8 | 1 | 1 |
| 10 | 0x773bcb | 0x773bd1 | 2 | 2 |
| 11 | 0x773bd3 | 0x773bd8 | 1 | 2 |
| 12 | 0x773bda | 0x773bdc | 2 | 2 |
| 13 | 0x773bde | 0x773be5 | 1 | 2 |
| 14 | 0x773be7 | 0x773bee | 1 | 2 |
| 15 | 0x773bf0 | 0x773c00 | 1 | 2 |
| 16 | 0x773c07 | 0x773c07 | 1 | 1 |
| 17 | 0x773c0a | 0x773c11 | 3 | 2 |
| 18 | 0x773c13 | 0x773c1e | 1 | 2 |
| 19 | 0x773c20 | 0x773c27 | 2 | 2 |
| 20 | 0x773c29 | 0x773c34 | 1 | 2 |
| 21 | 0x773c36 | 0x773c3a | 2 | 2 |
| 22 | 0x773c3c | 0x773c3f | 1 | 2 |
| 23 | 0x773c41 | 0x773c4d | 2 | 1 |
| 24 | 0x773c50 | 0x773c5b | 10 | 1 |
| 25 | 0x773c63 | 0x773c68 | 1 | 2 |
| 26 | 0x773c6a | 0x773c6d | 1 | 1 |
| 27 | 0x773c76 | 0x773c78 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 17 |
| `iStack_c` | local | 6 |
| `iVar1` | local | 2 |
| `iVar2` | local | 5 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_8` | local | 15 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773b61["FUN_00773b61"]
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00773b61
    FUN_00766088_callee["FUN_00766088"]
    FUN_00773b61 -->|"call"| FUN_00766088_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x773bf9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77e29e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
