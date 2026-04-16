# Function: `FUN_007b1c14`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1c14` |
| **Signature** | `undefined FUN_007b1c14(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1c14\n0x7b1c3c"]
    BB1["Block 1\n0x7b1d9b\n0x7b1da2"]
    BB2["Block 2\n0x7b1c42\n0x7b1c4f"]
    BB3["Block 3\n0x7b1c51\n0x7b1c57"]
    BB4["Block 4\n0x7b1c5a\n0x7b1c5e"]
    BB5["Block 5\n0x7b1c60\n0x7b1c60"]
    BB6["Block 6\n0x7b1c64\n0x7b1c6d"]
    BB7["Block 7\n0x7b1c6f\n0x7b1c73"]
    BB8["Block 8\n0x7b1c9d\n0x7b1c9d"]
    BB9["Block 9\n0x7b1c75\n0x7b1c92"]
    BB10["Block 10\n0x7b1d9b\n0x7b1da2"]
    BB11["Block 11\n0x7b1ca3\n0x7b1cc8"]
    BB12["Block 12\n0x7b1cd2\n0x7b1ce0"]
    BB13["Block 13\n0x7b1d9b\n0x7b1da2"]
    BB14["Block 14\n0x7b1cee\n0x7b1cf2"]
    BB15["Block 15\n0x7b1cf4\n0x7b1d04"]
    BB16["Block 16\n0x7b1d9b\n0x7b1da2"]
    BB17["Block 17\n0x7b1d0a\n0x7b1d0d"]
    BB18["Block 18\n0x7b1d0f\n0x7b1d15"]
    BB19["Block 19\n0x7b1d74\n0x7b1d84"]
    BB20["Block 20\n0x7b1d17\n0x7b1d3a"]
    BB21["Block 21\n0x7b1d9b\n0x7b1da2"]
    BB22["Block 22\n0x7b1d3c\n0x7b1d45"]
    BB23["Block 23\n0x7b1d47\n0x7b1d4a"]
    BB24["Block 24\n0x7b1d4d\n0x7b1d51"]
    BB25["Block 25\n0x7b1d53\n0x7b1d53"]
    BB26["Block 26\n0x7b1d57\n0x7b1d5e"]
    BB27["Block 27\n0x7b1d60\n0x7b1d64"]
    BB28["Block 28\n0x7b1d9b\n0x7b1da2"]
    BB29["Block 29\n0x7b1d87\n0x7b1d93"]
    BB30["Block 30\n0x7b1d9e\n0x7b1da2"]
    BB31["Block 31\n0x7b1d95\n0x7b1da2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB28
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1c14 | 0x7b1c3c | 0 | 2 |
| 1 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 2 | 0x7b1c42 | 0x7b1c4f | 1 | 2 |
| 3 | 0x7b1c51 | 0x7b1c57 | 1 | 1 |
| 4 | 0x7b1c5a | 0x7b1c5e | 2 | 2 |
| 5 | 0x7b1c60 | 0x7b1c60 | 1 | 1 |
| 6 | 0x7b1c64 | 0x7b1c6d | 2 | 2 |
| 7 | 0x7b1c6f | 0x7b1c73 | 1 | 2 |
| 8 | 0x7b1c9d | 0x7b1c9d | 1 | 1 |
| 9 | 0x7b1c75 | 0x7b1c92 | 2 | 2 |
| 10 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 11 | 0x7b1ca3 | 0x7b1cc8 | 2 | 2 |
| 12 | 0x7b1cd2 | 0x7b1ce0 | 1 | 2 |
| 13 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 14 | 0x7b1cee | 0x7b1cf2 | 2 | 2 |
| 15 | 0x7b1cf4 | 0x7b1d04 | 2 | 2 |
| 16 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 17 | 0x7b1d0a | 0x7b1d0d | 1 | 2 |
| 18 | 0x7b1d0f | 0x7b1d15 | 2 | 2 |
| 19 | 0x7b1d74 | 0x7b1d84 | 1 | 1 |
| 20 | 0x7b1d17 | 0x7b1d3a | 1 | 2 |
| 21 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 22 | 0x7b1d3c | 0x7b1d45 | 1 | 2 |
| 23 | 0x7b1d47 | 0x7b1d4a | 1 | 1 |
| 24 | 0x7b1d4d | 0x7b1d51 | 2 | 2 |
| 25 | 0x7b1d53 | 0x7b1d53 | 1 | 1 |
| 26 | 0x7b1d57 | 0x7b1d5e | 2 | 2 |
| 27 | 0x7b1d60 | 0x7b1d64 | 1 | 2 |
| 28 | 0x7b1d9b | 0x7b1da2 | 1 | 0 |
| 29 | 0x7b1d87 | 0x7b1d93 | 3 | 2 |
| 30 | 0x7b1d9e | 0x7b1da2 | 1 | 0 |
| 31 | 0x7b1d95 | 0x7b1da2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 10 |
| `fVar2` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 5 |
| `piVar8` | local | 9 |
| `piVar9` | local | 7 |
| `puStack_14` | local | 6 |
| `puVar4` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar6` | local | 4 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7b0d9c, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b1c14["FUN_007b1c14"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b1c14
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1c14 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1c14 -->|"call"| FUN_007aeeca_callee
    FUN_007b0d9c_callee["FUN_007b0d9c"]
    FUN_007b1c14 -->|"call"| FUN_007b0d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1c85` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1d33` | No | No |  |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` | `0x7b1d8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5bab` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
