# Function: `FUN_0070e780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e780` |
| **Signature** | `undefined FUN_0070e780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x70e780\n0x70e831"]
    BB1["Block 1\n0x70e833\n0x70e842"]
    BB2["Block 2\n0x70e844\n0x70e853"]
    BB3["Block 3\n0x70e855\n0x70e864"]
    BB4["Block 4\n0x70e86a\n0x70e879"]
    BB5["Block 5\n0x70e87b\n0x70e88a"]
    BB6["Block 6\n0x70e88c\n0x70e89b"]
    BB7["Block 7\n0x70e89d\n0x70e8ac"]
    BB8["Block 8\n0x70e8b2\n0x70e8c9"]
    BB9["Block 9\n0x70e8cb\n0x70e8d8"]
    BB10["Block 10\n0x70e8da\n0x70e8e7"]
    BB11["Block 11\n0x70e8e9\n0x70e8f6"]
    BB12["Block 12\n0x70e8fc\n0x70e913"]
    BB13["Block 13\n0x70e915\n0x70e922"]
    BB14["Block 14\n0x70e924\n0x70e931"]
    BB15["Block 15\n0x70e933\n0x70e940"]
    BB16["Block 16\n0x70e946\n0x70ea99"]
    BB17["Block 17\n0x70eaa4\n0x70eaa8"]
    BB18["Block 18\n0x70ea9b\n0x70ea9f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e780 | 0x70e831 | 0 | 2 |
| 1 | 0x70e833 | 0x70e842 | 1 | 2 |
| 2 | 0x70e844 | 0x70e853 | 1 | 2 |
| 3 | 0x70e855 | 0x70e864 | 1 | 2 |
| 4 | 0x70e86a | 0x70e879 | 4 | 2 |
| 5 | 0x70e87b | 0x70e88a | 1 | 2 |
| 6 | 0x70e88c | 0x70e89b | 1 | 2 |
| 7 | 0x70e89d | 0x70e8ac | 1 | 2 |
| 8 | 0x70e8b2 | 0x70e8c9 | 4 | 2 |
| 9 | 0x70e8cb | 0x70e8d8 | 1 | 2 |
| 10 | 0x70e8da | 0x70e8e7 | 1 | 2 |
| 11 | 0x70e8e9 | 0x70e8f6 | 1 | 2 |
| 12 | 0x70e8fc | 0x70e913 | 4 | 2 |
| 13 | 0x70e915 | 0x70e922 | 1 | 2 |
| 14 | 0x70e924 | 0x70e931 | 1 | 2 |
| 15 | 0x70e933 | 0x70e940 | 1 | 2 |
| 16 | 0x70e946 | 0x70ea99 | 4 | 2 |
| 17 | 0x70eaa4 | 0x70eaa8 | 5 | 0 |
| 18 | 0x70ea9b | 0x70ea9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar10` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar9` | local | 3 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar14` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `sVar8` | local | 1 |
| `uVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | undefined4 |
| parameter | param_9 | short |
| parameter | param_12 | undefined1 |
| parameter | param_11 | float |
| parameter | param_6 | byte |
| parameter | param_5 | float |
| parameter | param_8 | byte |
| parameter | param_7 | byte |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0070e780["FUN_0070e780"]
    FUN_007002d0_caller["FUN_007002d0"]
    FUN_007002d0_caller --> FUN_0070e780
    None_callee[""]
    FUN_0070e780 -->|"call"| None_callee
    None_callee[""]
    FUN_0070e780 -->|"call"| None_callee
    FUN_0070cf20_callee["FUN_0070cf20"]
    FUN_0070e780 -->|"call"| FUN_0070cf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007002d0` | `—` | `0x7002d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x70e78c` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x70e796` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x70ea9f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700817` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700b6b` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
