# Function: `FUN_0070eab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70eab0` |
| **Signature** | `undefined FUN_0070eab0(void)` |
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
    BB0["Block 0\n0x70eab0\n0x70eb63"]
    BB1["Block 1\n0x70eb65\n0x70eb74"]
    BB2["Block 2\n0x70eb76\n0x70eb85"]
    BB3["Block 3\n0x70eb87\n0x70eb96"]
    BB4["Block 4\n0x70eb9c\n0x70ebab"]
    BB5["Block 5\n0x70ebad\n0x70ebbc"]
    BB6["Block 6\n0x70ebbe\n0x70ebcd"]
    BB7["Block 7\n0x70ebcf\n0x70ebde"]
    BB8["Block 8\n0x70ebe4\n0x70ebfb"]
    BB9["Block 9\n0x70ebfd\n0x70ec0a"]
    BB10["Block 10\n0x70ec0c\n0x70ec19"]
    BB11["Block 11\n0x70ec1b\n0x70ec28"]
    BB12["Block 12\n0x70ec2e\n0x70ec45"]
    BB13["Block 13\n0x70ec47\n0x70ec54"]
    BB14["Block 14\n0x70ec56\n0x70ec63"]
    BB15["Block 15\n0x70ec65\n0x70ec72"]
    BB16["Block 16\n0x70ec78\n0x70edcb"]
    BB17["Block 17\n0x70edd6\n0x70edda"]
    BB18["Block 18\n0x70edcd\n0x70edd1"]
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
| 0 | 0x70eab0 | 0x70eb63 | 0 | 2 |
| 1 | 0x70eb65 | 0x70eb74 | 1 | 2 |
| 2 | 0x70eb76 | 0x70eb85 | 1 | 2 |
| 3 | 0x70eb87 | 0x70eb96 | 1 | 2 |
| 4 | 0x70eb9c | 0x70ebab | 4 | 2 |
| 5 | 0x70ebad | 0x70ebbc | 1 | 2 |
| 6 | 0x70ebbe | 0x70ebcd | 1 | 2 |
| 7 | 0x70ebcf | 0x70ebde | 1 | 2 |
| 8 | 0x70ebe4 | 0x70ebfb | 4 | 2 |
| 9 | 0x70ebfd | 0x70ec0a | 1 | 2 |
| 10 | 0x70ec0c | 0x70ec19 | 1 | 2 |
| 11 | 0x70ec1b | 0x70ec28 | 1 | 2 |
| 12 | 0x70ec2e | 0x70ec45 | 4 | 2 |
| 13 | 0x70ec47 | 0x70ec54 | 1 | 2 |
| 14 | 0x70ec56 | 0x70ec63 | 1 | 2 |
| 15 | 0x70ec65 | 0x70ec72 | 1 | 2 |
| 16 | 0x70ec78 | 0x70edcb | 4 | 2 |
| 17 | 0x70edd6 | 0x70edda | 5 | 0 |
| 18 | 0x70edcd | 0x70edd1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar16` | local | 2 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar15` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `sVar9` | local | 1 |
| `uVar14` | local | 1 |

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
    FUN_0070eab0["FUN_0070eab0"]
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0070eab0
    None_callee[""]
    FUN_0070eab0 -->|"call"| None_callee
    None_callee[""]
    FUN_0070eab0 -->|"call"| None_callee
    FUN_0070cf20_callee["FUN_0070cf20"]
    FUN_0070eab0 -->|"call"| FUN_0070cf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00713950` | `—` | `0x713950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x70eabc` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x70eac6` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x70edd1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x714216` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
