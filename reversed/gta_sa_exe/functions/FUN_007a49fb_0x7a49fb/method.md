# Function: `FUN_007a49fb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a49fb` |
| **Signature** | `undefined FUN_007a49fb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7a49fb\n0x7a4a17"]
    BB1["Block 1\n0x7a4a19\n0x7a4a1c"]
    BB2["Block 2\n0x7a4a1e\n0x7a4a24"]
    BB3["Block 3\n0x7a4a26\n0x7a4a2a"]
    BB4["Block 4\n0x7a4a2b\n0x7a4a31"]
    BB5["Block 5\n0x7a4a33\n0x7a4a3b"]
    BB6["Block 6\n0x7a4a3c\n0x7a4a42"]
    BB7["Block 7\n0x7a4a44\n0x7a4a4c"]
    BB8["Block 8\n0x7a4a4d\n0x7a4a52"]
    BB9["Block 9\n0x7a4a54\n0x7a4a54"]
    BB10["Block 10\n0x7a4a56\n0x7a4a64"]
    BB11["Block 11\n0x7a4a66\n0x7a4a6f"]
    BB12["Block 12\n0x7a4a71\n0x7a4a89"]
    BB13["Block 13\n0x7a4a8e\n0x7a4a9b"]
    BB14["Block 14\n0x7a4aef\n0x7a4b02"]
    BB15["Block 15\n0x7a4b04\n0x7a4b17"]
    BB16["Block 16\n0x7a4b19\n0x7a4b2c"]
    BB17["Block 17\n0x7a4b2e\n0x7a4b3b"]
    BB18["Block 18\n0x7a4b3d\n0x7a4b3d"]
    BB19["Block 19\n0x7a4a9d\n0x7a4aa4"]
    BB20["Block 20\n0x7a4aa6\n0x7a4ab5"]
    BB21["Block 21\n0x7a4ac2\n0x7a4ac7"]
    BB22["Block 22\n0x7a4b3f\n0x7a4b44"]
    BB23["Block 23\n0x7a4b46\n0x7a4b54"]
    BB24["Block 24\n0x7a4b56\n0x7a4b5b"]
    BB25["Block 25\n0x7a4ab7\n0x7a4abe"]
    BB26["Block 26\n0x7a4ac9\n0x7a4aed"]
    BB27["Block 27\n0x7a4b5d\n0x7a4b61"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a49fb | 0x7a4a17 | 0 | 2 |
| 1 | 0x7a4a19 | 0x7a4a1c | 1 | 1 |
| 2 | 0x7a4a1e | 0x7a4a24 | 2 | 2 |
| 3 | 0x7a4a26 | 0x7a4a2a | 1 | 1 |
| 4 | 0x7a4a2b | 0x7a4a31 | 2 | 2 |
| 5 | 0x7a4a33 | 0x7a4a3b | 1 | 1 |
| 6 | 0x7a4a3c | 0x7a4a42 | 2 | 2 |
| 7 | 0x7a4a44 | 0x7a4a4c | 1 | 1 |
| 8 | 0x7a4a4d | 0x7a4a52 | 2 | 2 |
| 9 | 0x7a4a54 | 0x7a4a54 | 1 | 1 |
| 10 | 0x7a4a56 | 0x7a4a64 | 2 | 2 |
| 11 | 0x7a4a66 | 0x7a4a6f | 1 | 1 |
| 12 | 0x7a4a71 | 0x7a4a89 | 2 | 2 |
| 13 | 0x7a4a8e | 0x7a4a9b | 2 | 2 |
| 14 | 0x7a4aef | 0x7a4b02 | 1 | 2 |
| 15 | 0x7a4b04 | 0x7a4b17 | 1 | 2 |
| 16 | 0x7a4b19 | 0x7a4b2c | 1 | 2 |
| 17 | 0x7a4b2e | 0x7a4b3b | 1 | 2 |
| 18 | 0x7a4b3d | 0x7a4b3d | 1 | 1 |
| 19 | 0x7a4a9d | 0x7a4aa4 | 1 | 1 |
| 20 | 0x7a4aa6 | 0x7a4ab5 | 2 | 2 |
| 21 | 0x7a4ac2 | 0x7a4ac7 | 1 | 2 |
| 22 | 0x7a4b3f | 0x7a4b44 | 6 | 1 |
| 23 | 0x7a4b46 | 0x7a4b54 | 2 | 2 |
| 24 | 0x7a4b56 | 0x7a4b5b | 1 | 1 |
| 25 | 0x7a4ab7 | 0x7a4abe | 1 | 2 |
| 26 | 0x7a4ac9 | 0x7a4aed | 2 | 1 |
| 27 | 0x7a4b5d | 0x7a4b61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_28` | local | 10 |
| `bVar9` | local | 1 |
| `iStack_8` | local | 6 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar8` | local | 7 |
| `puVar7` | local | 3 |
| `uVar3` | local | 16 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79de5e, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x79de5e, 8) |
| call_arg | callee: (ram, 0x79de5e, 8) |
| call_arg | callee: (ram, 0x79de5e, 8) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a49fb["FUN_007a49fb"]
    FUN_0079de5e_callee["FUN_0079de5e"]
    FUN_007a49fb -->|"call"| FUN_0079de5e_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a49fb -->|"call"| FUN_007899a1_callee
    FUN_0079de5e_callee["FUN_0079de5e"]
    FUN_007a49fb -->|"call"| FUN_0079de5e_callee
    FUN_0079de5e_callee["FUN_0079de5e"]
    FUN_007a49fb -->|"call"| FUN_0079de5e_callee
    FUN_0079de5e_callee["FUN_0079de5e"]
    FUN_007a49fb -->|"call"| FUN_0079de5e_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079de5e` | `—` | `0x79de5e` | `0x7a4aae` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a4ae0` | No | No |  |
| `FUN_0079de5e` | `—` | `0x79de5e` | `0x7a4afb` | No | No |  |
| `FUN_0079de5e` | `—` | `0x79de5e` | `0x7a4b10` | No | No |  |
| `FUN_0079de5e` | `—` | `0x79de5e` | `0x7a4b25` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807e8` | — | — | DATA | No | Yes |
