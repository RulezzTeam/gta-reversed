# Function: `FUN_00459d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459d10` |
| **Signature** | `undefined FUN_00459d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x459d10\n0x459d17"]
    BB1["Block 1\n0x459d20\n0x459d28"]
    BB2["Block 2\n0x459d2a\n0x459d31"]
    BB3["Block 3\n0x459d37\n0x459d3f"]
    BB4["Block 4\n0x459d41\n0x459d48"]
    BB5["Block 5\n0x459dce\n0x459dcf"]
    BB6["Block 6\n0x459d4e\n0x459d56"]
    BB7["Block 7\n0x459d58\n0x459d5f"]
    BB8["Block 8\n0x459dd1\n0x459dd4"]
    BB9["Block 9\n0x459d61\n0x459d69"]
    BB10["Block 10\n0x459d6b\n0x459d72"]
    BB11["Block 11\n0x459dd6\n0x459dd9"]
    BB12["Block 12\n0x459d74\n0x459d7c"]
    BB13["Block 13\n0x459d7e\n0x459d85"]
    BB14["Block 14\n0x459ddb\n0x459dde"]
    BB15["Block 15\n0x459d87\n0x459d8f"]
    BB16["Block 16\n0x459d91\n0x459d98"]
    BB17["Block 17\n0x459de0\n0x459de3"]
    BB18["Block 18\n0x459d9a\n0x459da2"]
    BB19["Block 19\n0x459da4\n0x459dab"]
    BB20["Block 20\n0x459de5\n0x459de8"]
    BB21["Block 21\n0x459dad\n0x459db5"]
    BB22["Block 22\n0x459db7\n0x459dbe"]
    BB23["Block 23\n0x459dea\n0x459dea"]
    BB24["Block 24\n0x459dc0\n0x459dc6"]
    BB25["Block 25\n0x459ded\n0x459e0b"]
    BB26["Block 26\n0x459e10\n0x459e1d"]
    BB27["Block 27\n0x459e64\n0x459e67"]
    BB28["Block 28\n0x459e69\n0x459e9c"]
    BB29["Block 29\n0x459e1f\n0x459e2b"]
    BB30["Block 30\n0x459e2d\n0x459e60"]
    BB31["Block 31\n0x459ea2\n0x459eaa"]
    BB32["Block 32\n0x459eac\n0x459eac"]
    BB33["Block 33\n0x459eb2\n0x459ec1"]
    BB34["Block 34\n0x459ec3\n0x459ee9"]
    BB35["Block 35\n0x459eec\n0x459ef0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB25
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB1
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB26
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459d10 | 0x459d17 | 0 | 1 |
| 1 | 0x459d20 | 0x459d28 | 2 | 2 |
| 2 | 0x459d2a | 0x459d31 | 1 | 2 |
| 3 | 0x459d37 | 0x459d3f | 2 | 2 |
| 4 | 0x459d41 | 0x459d48 | 1 | 2 |
| 5 | 0x459dce | 0x459dcf | 1 | 1 |
| 6 | 0x459d4e | 0x459d56 | 2 | 2 |
| 7 | 0x459d58 | 0x459d5f | 1 | 2 |
| 8 | 0x459dd1 | 0x459dd4 | 1 | 1 |
| 9 | 0x459d61 | 0x459d69 | 2 | 2 |
| 10 | 0x459d6b | 0x459d72 | 1 | 2 |
| 11 | 0x459dd6 | 0x459dd9 | 1 | 1 |
| 12 | 0x459d74 | 0x459d7c | 2 | 2 |
| 13 | 0x459d7e | 0x459d85 | 1 | 2 |
| 14 | 0x459ddb | 0x459dde | 1 | 1 |
| 15 | 0x459d87 | 0x459d8f | 2 | 2 |
| 16 | 0x459d91 | 0x459d98 | 1 | 2 |
| 17 | 0x459de0 | 0x459de3 | 1 | 1 |
| 18 | 0x459d9a | 0x459da2 | 2 | 2 |
| 19 | 0x459da4 | 0x459dab | 1 | 2 |
| 20 | 0x459de5 | 0x459de8 | 1 | 1 |
| 21 | 0x459dad | 0x459db5 | 2 | 2 |
| 22 | 0x459db7 | 0x459dbe | 1 | 2 |
| 23 | 0x459dea | 0x459dea | 1 | 1 |
| 24 | 0x459dc0 | 0x459dc6 | 2 | 2 |
| 25 | 0x459ded | 0x459e0b | 9 | 1 |
| 26 | 0x459e10 | 0x459e1d | 3 | 2 |
| 27 | 0x459e64 | 0x459e67 | 1 | 2 |
| 28 | 0x459e69 | 0x459e9c | 1 | 2 |
| 29 | 0x459e1f | 0x459e2b | 1 | 2 |
| 30 | 0x459e2d | 0x459e60 | 1 | 2 |
| 31 | 0x459ea2 | 0x459eaa | 4 | 2 |
| 32 | 0x459eac | 0x459eac | 1 | 1 |
| 33 | 0x459eb2 | 0x459ec1 | 2 | 2 |
| 34 | 0x459ec3 | 0x459ee9 | 1 | 1 |
| 35 | 0x459eec | 0x459ef0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar5` | local | 5 |
| `fVar6` | local | 2 |
| `iVar3` | local | 1 |
| `iVar7` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar8` | local | 5 |
| `puVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x459a30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459d10["FUN_00459d10"]
    FUN_00459a30_callee["FUN_00459a30"]
    FUN_00459d10 -->|"call"| FUN_00459a30_callee
    None_callee[""]
    FUN_00459d10 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00459a30` | `—` | `0x459a30` | `0x459ed9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x459ee9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498ecc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
