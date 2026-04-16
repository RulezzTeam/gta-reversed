# Function: `FUN_007a6d49`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6d49` |
| **Signature** | `undefined FUN_007a6d49(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6d49\n0x7a6d58"]
    BB1["Block 1\n0x7a6d62\n0x7a6d6b"]
    BB2["Block 2\n0x7a6d74\n0x7a6d8d"]
    BB3["Block 3\n0x7a6d93\n0x7a6de4"]
    BB4["Block 4\n0x7a6dea\n0x7a6e04"]
    BB5["Block 5\n0x7a6e07\n0x7a6e21"]
    BB6["Block 6\n0x7a6e30\n0x7a6e33"]
    BB7["Block 7\n0x7a6e23\n0x7a6e26"]
    BB8["Block 8\n0x7a6e28\n0x7a6e28"]
    BB9["Block 9\n0x7a6e2b\n0x7a6e2e"]
    BB10["Block 10\n0x7a6e3d\n0x7a6e46"]
    BB11["Block 11\n0x7a6e4e\n0x7a6e58"]
    BB12["Block 12\n0x7a6e5a\n0x7a6e60"]
    BB13["Block 13\n0x7a6e62\n0x7a6e68"]
    BB14["Block 14\n0x7a6e6a\n0x7a6e79"]
    BB15["Block 15\n0x7a6e80\n0x7a6e83"]
    BB16["Block 16\n0x7a6e85\n0x7a6e8b"]
    BB17["Block 17\n0x7a6e8d\n0x7a6e9e"]
    BB18["Block 18\n0x7a6ea0\n0x7a6ea4"]
    BB19["Block 19\n0x7a6ea6\n0x7a6ead"]
    BB20["Block 20\n0x7a6ece\n0x7a6ed3"]
    BB21["Block 21\n0x7a6ec8\n0x7a6ed7"]
    BB22["Block 22\n0x7a6ec8\n0x7a6ecb"]
    BB23["Block 23\n0x7a6eaf\n0x7a6ebf"]
    BB24["Block 24\n0x7a6ec5\n0x7a6ec5"]
    BB25["Block 25\n0x7a6d6d\n0x7a6d6f"]
    BB26["Block 26\n0x7a6d5a\n0x7a6d5d"]
    BB27["Block 27\n0x7a6ec8\n0x7a6ecb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6d49 | 0x7a6d58 | 0 | 2 |
| 1 | 0x7a6d62 | 0x7a6d6b | 1 | 2 |
| 2 | 0x7a6d74 | 0x7a6d8d | 1 | 2 |
| 3 | 0x7a6d93 | 0x7a6de4 | 1 | 2 |
| 4 | 0x7a6dea | 0x7a6e04 | 1 | 1 |
| 5 | 0x7a6e07 | 0x7a6e21 | 2 | 2 |
| 6 | 0x7a6e30 | 0x7a6e33 | 1 | 2 |
| 7 | 0x7a6e23 | 0x7a6e26 | 1 | 2 |
| 8 | 0x7a6e28 | 0x7a6e28 | 1 | 1 |
| 9 | 0x7a6e2b | 0x7a6e2e | 3 | 1 |
| 10 | 0x7a6e3d | 0x7a6e46 | 2 | 2 |
| 11 | 0x7a6e4e | 0x7a6e58 | 2 | 2 |
| 12 | 0x7a6e5a | 0x7a6e60 | 1 | 2 |
| 13 | 0x7a6e62 | 0x7a6e68 | 1 | 2 |
| 14 | 0x7a6e6a | 0x7a6e79 | 3 | 2 |
| 15 | 0x7a6e80 | 0x7a6e83 | 3 | 2 |
| 16 | 0x7a6e85 | 0x7a6e8b | 1 | 2 |
| 17 | 0x7a6e8d | 0x7a6e9e | 1 | 2 |
| 18 | 0x7a6ea0 | 0x7a6ea4 | 3 | 2 |
| 19 | 0x7a6ea6 | 0x7a6ead | 1 | 2 |
| 20 | 0x7a6ece | 0x7a6ed3 | 2 | 2 |
| 21 | 0x7a6ec8 | 0x7a6ed7 | 1 | 0 |
| 22 | 0x7a6ec8 | 0x7a6ecb | 1 | 0 |
| 23 | 0x7a6eaf | 0x7a6ebf | 2 | 2 |
| 24 | 0x7a6ec5 | 0x7a6ec5 | 3 | 1 |
| 25 | 0x7a6d6d | 0x7a6d6f | 1 | 1 |
| 26 | 0x7a6d5a | 0x7a6d5d | 1 | 1 |
| 27 | 0x7a6ec8 | 0x7a6ecb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `piStack_10` | local | 3 |
| `piVar4` | local | 1 |
| `piVar9` | local | 3 |
| `puVar5` | local | 2 |
| `puVar6` | local | 1 |
| `uStack_14` | local | 3 |
| `uStack_1c` | local | 4 |
| `uStack_20` | local | 9 |
| `uStack_30` | local | 4 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 5 |
| `uVar10` | local | 3 |
| `uVar11` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a6d49["FUN_007a6d49"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a6d49 -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a6d64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x88169c` | — | — | DATA | No | Yes |
