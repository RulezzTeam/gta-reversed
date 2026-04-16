# Function: `FUN_007a7bf1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7bf1` |
| **Signature** | `undefined FUN_007a7bf1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7bf1\n0x7a7c18"]
    BB1["Block 1\n0x7a7c1a\n0x7a7d66"]
    BB2["Block 2\n0x7a7c28\n0x7a7c34"]
    BB3["Block 3\n0x7a7c36\n0x7a7c3a"]
    BB4["Block 4\n0x7a7c3c\n0x7a7c42"]
    BB5["Block 5\n0x7a7c44\n0x7a7c48"]
    BB6["Block 6\n0x7a7c49\n0x7a7c4f"]
    BB7["Block 7\n0x7a7c51\n0x7a7c59"]
    BB8["Block 8\n0x7a7c5a\n0x7a7c60"]
    BB9["Block 9\n0x7a7c62\n0x7a7c6a"]
    BB10["Block 10\n0x7a7c6b\n0x7a7c6e"]
    BB11["Block 11\n0x7a7c70\n0x7a7c70"]
    BB12["Block 12\n0x7a7c73\n0x7a7c7f"]
    BB13["Block 13\n0x7a7c86\n0x7a7c8b"]
    BB14["Block 14\n0x7a7c8d\n0x7a7c8d"]
    BB15["Block 15\n0x7a7c90\n0x7a7c9c"]
    BB16["Block 16\n0x7a7c9e\n0x7a7ca2"]
    BB17["Block 17\n0x7a7ca4\n0x7a7ca7"]
    BB18["Block 18\n0x7a7cb7\n0x7a7cb7"]
    BB19["Block 19\n0x7a7ca9\n0x7a7ca9"]
    BB20["Block 20\n0x7a7cab\n0x7a7cb3"]
    BB21["Block 21\n0x7a7c81\n0x7a7c84"]
    BB22["Block 22\n0x7a7cba\n0x7a7cc0"]
    BB23["Block 23\n0x7a7cc1\n0x7a7cc6"]
    BB24["Block 24\n0x7a7cd0\n0x7a7ce9"]
    BB25["Block 25\n0x7a7ceb\n0x7a7ced"]
    BB26["Block 26\n0x7a7cef\n0x7a7cf6"]
    BB27["Block 27\n0x7a7cf8\n0x7a7d07"]
    BB28["Block 28\n0x7a7d14\n0x7a7d1b"]
    BB29["Block 29\n0x7a7d09\n0x7a7d10"]
    BB30["Block 30\n0x7a7d1d\n0x7a7d66"]
    BB31["Block 31\n0x7a7d43\n0x7a7d43"]
    BB32["Block 32\n0x7a7d46\n0x7a7d4a"]
    BB33["Block 33\n0x7a7d4b\n0x7a7d59"]
    BB34["Block 34\n0x7a7d5b\n0x7a7d66"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7bf1 | 0x7a7c18 | 0 | 2 |
| 1 | 0x7a7c1a | 0x7a7d66 | 1 | 0 |
| 2 | 0x7a7c28 | 0x7a7c34 | 1 | 2 |
| 3 | 0x7a7c36 | 0x7a7c3a | 1 | 1 |
| 4 | 0x7a7c3c | 0x7a7c42 | 2 | 2 |
| 5 | 0x7a7c44 | 0x7a7c48 | 1 | 1 |
| 6 | 0x7a7c49 | 0x7a7c4f | 2 | 2 |
| 7 | 0x7a7c51 | 0x7a7c59 | 1 | 1 |
| 8 | 0x7a7c5a | 0x7a7c60 | 2 | 2 |
| 9 | 0x7a7c62 | 0x7a7c6a | 1 | 1 |
| 10 | 0x7a7c6b | 0x7a7c6e | 2 | 2 |
| 11 | 0x7a7c70 | 0x7a7c70 | 1 | 1 |
| 12 | 0x7a7c73 | 0x7a7c7f | 2 | 2 |
| 13 | 0x7a7c86 | 0x7a7c8b | 1 | 2 |
| 14 | 0x7a7c8d | 0x7a7c8d | 1 | 1 |
| 15 | 0x7a7c90 | 0x7a7c9c | 2 | 2 |
| 16 | 0x7a7c9e | 0x7a7ca2 | 1 | 2 |
| 17 | 0x7a7ca4 | 0x7a7ca7 | 2 | 2 |
| 18 | 0x7a7cb7 | 0x7a7cb7 | 2 | 1 |
| 19 | 0x7a7ca9 | 0x7a7ca9 | 1 | 1 |
| 20 | 0x7a7cab | 0x7a7cb3 | 2 | 2 |
| 21 | 0x7a7c81 | 0x7a7c84 | 1 | 1 |
| 22 | 0x7a7cba | 0x7a7cc0 | 2 | 1 |
| 23 | 0x7a7cc1 | 0x7a7cc6 | 2 | 2 |
| 24 | 0x7a7cd0 | 0x7a7ce9 | 2 | 2 |
| 25 | 0x7a7ceb | 0x7a7ced | 2 | 2 |
| 26 | 0x7a7cef | 0x7a7cf6 | 1 | 1 |
| 27 | 0x7a7cf8 | 0x7a7d07 | 2 | 2 |
| 28 | 0x7a7d14 | 0x7a7d1b | 1 | 2 |
| 29 | 0x7a7d09 | 0x7a7d10 | 1 | 2 |
| 30 | 0x7a7d1d | 0x7a7d66 | 2 | 0 |
| 31 | 0x7a7d43 | 0x7a7d43 | 1 | 1 |
| 32 | 0x7a7d46 | 0x7a7d4a | 2 | 1 |
| 33 | 0x7a7d4b | 0x7a7d59 | 2 | 2 |
| 34 | 0x7a7d5b | 0x7a7d66 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 15 |
| `auStack_28` | local | 14 |
| `bVar10` | local | 1 |
| `iStack_8` | local | 6 |
| `iVar5` | local | 2 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 2 |
| `puVar6` | local | 5 |
| `puVar9` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 23 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_4 | uint * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a6ed9, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a7bf1["FUN_007a7bf1"]
    FUN_007a6ed9_callee["FUN_007a6ed9"]
    FUN_007a7bf1 -->|"call"| FUN_007a6ed9_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a7bf1 -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a7d00` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a7d34` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816e0` | — | — | DATA | No | Yes |
