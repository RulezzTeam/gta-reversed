# Function: `FUN_007a9add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9add` |
| **Signature** | `undefined FUN_007a9add(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9add\n0x7a9aec"]
    BB1["Block 1\n0x7a9af6\n0x7a9aff"]
    BB2["Block 2\n0x7a9b08\n0x7a9b29"]
    BB3["Block 3\n0x7a9b2b\n0x7a9b31"]
    BB4["Block 4\n0x7a9b33\n0x7a9b39"]
    BB5["Block 5\n0x7a9b3b\n0x7a9b3b"]
    BB6["Block 6\n0x7a9b42\n0x7a9b48"]
    BB7["Block 7\n0x7a9b4e\n0x7a9b96"]
    BB8["Block 8\n0x7a9b9c\n0x7a9bad"]
    BB9["Block 9\n0x7a9bb0\n0x7a9bc7"]
    BB10["Block 10\n0x7a9bc9\n0x7a9bcc"]
    BB11["Block 11\n0x7a9bd6\n0x7a9bd9"]
    BB12["Block 12\n0x7a9bdb\n0x7a9bdd"]
    BB13["Block 13\n0x7a9bdf\n0x7a9be2"]
    BB14["Block 14\n0x7a9bce\n0x7a9bce"]
    BB15["Block 15\n0x7a9be7\n0x7a9bf0"]
    BB16["Block 16\n0x7a9bf8\n0x7a9c02"]
    BB17["Block 17\n0x7a9c04\n0x7a9c0a"]
    BB18["Block 18\n0x7a9c0c\n0x7a9c12"]
    BB19["Block 19\n0x7a9c14\n0x7a9c23"]
    BB20["Block 20\n0x7a9c2a\n0x7a9c2d"]
    BB21["Block 21\n0x7a9c2f\n0x7a9c35"]
    BB22["Block 22\n0x7a9c37\n0x7a9c48"]
    BB23["Block 23\n0x7a9c4a\n0x7a9c59"]
    BB24["Block 24\n0x7a9c5b\n0x7a9c61"]
    BB25["Block 25\n0x7a9c63\n0x7a9c6a"]
    BB26["Block 26\n0x7a9c8b\n0x7a9c90"]
    BB27["Block 27\n0x7a9c92\n0x7a9c92"]
    BB28["Block 28\n0x7a9c85\n0x7a9c97"]
    BB29["Block 29\n0x7a9c6c\n0x7a9c7c"]
    BB30["Block 30\n0x7a9c82\n0x7a9c82"]
    BB31["Block 31\n0x7a9b01\n0x7a9b03"]
    BB32["Block 32\n0x7a9aee\n0x7a9af1"]
    BB33["Block 33\n0x7a9c85\n0x7a9c88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB32
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB9
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9add | 0x7a9aec | 0 | 2 |
| 1 | 0x7a9af6 | 0x7a9aff | 1 | 2 |
| 2 | 0x7a9b08 | 0x7a9b29 | 1 | 2 |
| 3 | 0x7a9b2b | 0x7a9b31 | 1 | 2 |
| 4 | 0x7a9b33 | 0x7a9b39 | 1 | 2 |
| 5 | 0x7a9b3b | 0x7a9b3b | 3 | 1 |
| 6 | 0x7a9b42 | 0x7a9b48 | 2 | 2 |
| 7 | 0x7a9b4e | 0x7a9b96 | 1 | 2 |
| 8 | 0x7a9b9c | 0x7a9bad | 1 | 1 |
| 9 | 0x7a9bb0 | 0x7a9bc7 | 2 | 2 |
| 10 | 0x7a9bc9 | 0x7a9bcc | 1 | 2 |
| 11 | 0x7a9bd6 | 0x7a9bd9 | 2 | 2 |
| 12 | 0x7a9bdb | 0x7a9bdd | 1 | 2 |
| 13 | 0x7a9bdf | 0x7a9be2 | 1 | 1 |
| 14 | 0x7a9bce | 0x7a9bce | 1 | 1 |
| 15 | 0x7a9be7 | 0x7a9bf0 | 4 | 2 |
| 16 | 0x7a9bf8 | 0x7a9c02 | 2 | 2 |
| 17 | 0x7a9c04 | 0x7a9c0a | 1 | 2 |
| 18 | 0x7a9c0c | 0x7a9c12 | 1 | 2 |
| 19 | 0x7a9c14 | 0x7a9c23 | 3 | 2 |
| 20 | 0x7a9c2a | 0x7a9c2d | 3 | 2 |
| 21 | 0x7a9c2f | 0x7a9c35 | 1 | 2 |
| 22 | 0x7a9c37 | 0x7a9c48 | 1 | 2 |
| 23 | 0x7a9c4a | 0x7a9c59 | 3 | 2 |
| 24 | 0x7a9c5b | 0x7a9c61 | 1 | 2 |
| 25 | 0x7a9c63 | 0x7a9c6a | 1 | 2 |
| 26 | 0x7a9c8b | 0x7a9c90 | 2 | 2 |
| 27 | 0x7a9c92 | 0x7a9c92 | 1 | 1 |
| 28 | 0x7a9c85 | 0x7a9c97 | 2 | 0 |
| 29 | 0x7a9c6c | 0x7a9c7c | 3 | 2 |
| 30 | 0x7a9c82 | 0x7a9c82 | 3 | 1 |
| 31 | 0x7a9b01 | 0x7a9b03 | 1 | 1 |
| 32 | 0x7a9aee | 0x7a9af1 | 1 | 1 |
| 33 | 0x7a9c85 | 0x7a9c88 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `piStack_14` | local | 3 |
| `piVar10` | local | 3 |
| `piVar3` | local | 1 |
| `puVar4` | local | 2 |
| `puVar6` | local | 1 |
| `uStack_10` | local | 9 |
| `uStack_18` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |
| `uVar11` | local | 1 |
| `uVar5` | local | 1 |
| `uVar7` | local | 4 |
| `uVar9` | local | 2 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a9add["FUN_007a9add"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a9add -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a9af8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a14` | — | — | DATA | No | Yes |
