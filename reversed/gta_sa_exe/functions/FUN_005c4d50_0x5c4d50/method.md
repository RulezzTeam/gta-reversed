# Function: `FUN_005c4d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4d50` |
| **Signature** | `undefined FUN_005c4d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4d50\n0x5c4d69"]
    BB1["Block 1\n0x5c4d6d\n0x5c4d6d"]
    BB2["Block 2\n0x5c4d6d\n0x5c4d6d"]
    BB3["Block 3\n0x5c4d6f\n0x5c4d77"]
    BB4["Block 4\n0x5c4d7b\n0x5c4d7b"]
    BB5["Block 5\n0x5c4d7b\n0x5c4d7b"]
    BB6["Block 6\n0x5c4d7d\n0x5c4d85"]
    BB7["Block 7\n0x5c4d8c\n0x5c4d8c"]
    BB8["Block 8\n0x5c4d8c\n0x5c4d8c"]
    BB9["Block 9\n0x5c4d8e\n0x5c4d98"]
    BB10["Block 10\n0x5c4da0\n0x5c4daa"]
    BB11["Block 11\n0x5c4db0\n0x5c4db5"]
    BB12["Block 12\n0x5c4db7\n0x5c4db9"]
    BB13["Block 13\n0x5c4dbb\n0x5c4dbd"]
    BB14["Block 14\n0x5c4dbf\n0x5c4dc6"]
    BB15["Block 15\n0x5c4dc8\n0x5c4dd0"]
    BB16["Block 16\n0x5c4dd2\n0x5c4dd7"]
    BB17["Block 17\n0x5c4dd9\n0x5c4ddb"]
    BB18["Block 18\n0x5c4ddd\n0x5c4ddf"]
    BB19["Block 19\n0x5c4de1\n0x5c4de3"]
    BB20["Block 20\n0x5c4de5\n0x5c4dec"]
    BB21["Block 21\n0x5c4dee\n0x5c4df0"]
    BB22["Block 22\n0x5c4e92\n0x5c4e95"]
    BB23["Block 23\n0x5c4e97\n0x5c4e9d"]
    BB24["Block 24\n0x5c4e9f\n0x5c4ea2"]
    BB25["Block 25\n0x5c4ea4\n0x5c4eb2"]
    BB26["Block 26\n0x5c4eb5\n0x5c4ebf"]
    BB27["Block 27\n0x5c4ec1\n0x5c4ec8"]
    BB28["Block 28\n0x5c4eca\n0x5c4ed4"]
    BB29["Block 29\n0x5c4ed6\n0x5c4edc"]
    BB30["Block 30\n0x5c4edc\n0x5c4edc"]
    BB31["Block 31\n0x5c4ee0\n0x5c4ee8"]
    BB32["Block 32\n0x5c4ee8\n0x5c4ee8"]
    BB33["Block 33\n0x5c4ef0\n0x5c4ef7"]
    BB34["Block 34\n0x5c4ef9\n0x5c4f19"]
    BB35["Block 35\n0x5c4f1b\n0x5c4f1d"]
    BB36["Block 36\n0x5c4f25\n0x5c4f25"]
    BB37["Block 37\n0x5c4f27\n0x5c4f2e"]
    BB38["Block 38\n0x5c4f30\n0x5c4f6a"]
    BB39["Block 39\n0x5c4f70\n0x5c4f70"]
    BB40["Block 40\n0x5c4f72\n0x5c4f76"]
    BB41["Block 41\n0x5c4f78\n0x5c4f7c"]
    BB42["Block 42\n0x5c4f7d\n0x5c4f83"]
    BB43["Block 43\n0x5c4f85\n0x5c4f89"]
    BB44["Block 44\n0x5c4f8b\n0x5c4f98"]
    BB45["Block 45\n0x5c4df6\n0x5c4e21"]
    BB46["Block 46\n0x5c4e21\n0x5c4e21"]
    BB47["Block 47\n0x5c4e23\n0x5c4e3e"]
    BB48["Block 48\n0x5c4e40\n0x5c4e60"]
    BB49["Block 49\n0x5c4e60\n0x5c4e60"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB45
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"fallthrough"| BB30
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB29
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB36
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB39
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB46
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB10
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4d50 | 0x5c4d69 | 0 | 1 |
| 1 | 0x5c4d6d | 0x5c4d6d | 2 | 2 |
| 2 | 0x5c4d6d | 0x5c4d6d | 1 | 1 |
| 3 | 0x5c4d6f | 0x5c4d77 | 1 | 1 |
| 4 | 0x5c4d7b | 0x5c4d7b | 2 | 2 |
| 5 | 0x5c4d7b | 0x5c4d7b | 1 | 1 |
| 6 | 0x5c4d7d | 0x5c4d85 | 1 | 1 |
| 7 | 0x5c4d8c | 0x5c4d8c | 2 | 2 |
| 8 | 0x5c4d8c | 0x5c4d8c | 1 | 1 |
| 9 | 0x5c4d8e | 0x5c4d98 | 1 | 1 |
| 10 | 0x5c4da0 | 0x5c4daa | 2 | 1 |
| 11 | 0x5c4db0 | 0x5c4db5 | 2 | 2 |
| 12 | 0x5c4db7 | 0x5c4db9 | 1 | 2 |
| 13 | 0x5c4dbb | 0x5c4dbd | 1 | 1 |
| 14 | 0x5c4dbf | 0x5c4dc6 | 3 | 2 |
| 15 | 0x5c4dc8 | 0x5c4dd0 | 1 | 1 |
| 16 | 0x5c4dd2 | 0x5c4dd7 | 2 | 2 |
| 17 | 0x5c4dd9 | 0x5c4ddb | 1 | 2 |
| 18 | 0x5c4ddd | 0x5c4ddf | 1 | 2 |
| 19 | 0x5c4de1 | 0x5c4de3 | 1 | 1 |
| 20 | 0x5c4de5 | 0x5c4dec | 4 | 2 |
| 21 | 0x5c4dee | 0x5c4df0 | 1 | 2 |
| 22 | 0x5c4e92 | 0x5c4e95 | 1 | 1 |
| 23 | 0x5c4e97 | 0x5c4e9d | 2 | 2 |
| 24 | 0x5c4e9f | 0x5c4ea2 | 1 | 2 |
| 25 | 0x5c4ea4 | 0x5c4eb2 | 1 | 1 |
| 26 | 0x5c4eb5 | 0x5c4ebf | 2 | 1 |
| 27 | 0x5c4ec1 | 0x5c4ec8 | 2 | 2 |
| 28 | 0x5c4eca | 0x5c4ed4 | 1 | 1 |
| 29 | 0x5c4ed6 | 0x5c4edc | 2 | 1 |
| 30 | 0x5c4edc | 0x5c4edc | 2 | 2 |
| 31 | 0x5c4ee0 | 0x5c4ee8 | 1 | 1 |
| 32 | 0x5c4ee8 | 0x5c4ee8 | 2 | 2 |
| 33 | 0x5c4ef0 | 0x5c4ef7 | 1 | 1 |
| 34 | 0x5c4ef9 | 0x5c4f19 | 1 | 1 |
| 35 | 0x5c4f1b | 0x5c4f1d | 1 | 2 |
| 36 | 0x5c4f25 | 0x5c4f25 | 2 | 2 |
| 37 | 0x5c4f27 | 0x5c4f2e | 1 | 1 |
| 38 | 0x5c4f30 | 0x5c4f6a | 1 | 1 |
| 39 | 0x5c4f70 | 0x5c4f70 | 2 | 1 |
| 40 | 0x5c4f72 | 0x5c4f76 | 2 | 2 |
| 41 | 0x5c4f78 | 0x5c4f7c | 1 | 1 |
| 42 | 0x5c4f7d | 0x5c4f83 | 2 | 2 |
| 43 | 0x5c4f85 | 0x5c4f89 | 1 | 2 |
| 44 | 0x5c4f8b | 0x5c4f98 | 1 | 0 |
| 45 | 0x5c4df6 | 0x5c4e21 | 1 | 1 |
| 46 | 0x5c4e21 | 0x5c4e21 | 2 | 2 |
| 47 | 0x5c4e23 | 0x5c4e3e | 1 | 1 |
| 48 | 0x5c4e40 | 0x5c4e60 | 1 | 1 |
| 49 | 0x5c4e60 | 0x5c4e60 | 2 | 2 |
| 50 | 0x5c4e70 | 0x5c4e8b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_82c` | local | 16 |
| `cVar2` | local | 9 |
| `iVar3` | local | 1 |
| `iVar4` | local | 31 |
| `iVar5` | local | 18 |
| `iVar6` | local | 10 |
| `iVar7` | local | 21 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 5 |
| `piVar9` | local | 12 |
| `puVar8` | local | 3 |
| `uStack_830` | local | 16 |
| `uStack_834` | local | 16 |
| `uStack_838` | local | 16 |
| `uStack_83c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000038a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000402, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c4d50["FUN_005c4d50"]
    None_callee[""]
    FUN_005c4d50 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4eb0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c501c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5057` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
