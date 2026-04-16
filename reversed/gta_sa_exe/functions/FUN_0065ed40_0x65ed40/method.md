# Function: `FUN_0065ed40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ed40` |
| **Signature** | `undefined FUN_0065ed40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x65ed40\n0x65ed52"]
    BB1["Block 1\n0x65ed54\n0x65ed57"]
    BB2["Block 2\n0x65ed59\n0x65ed5c"]
    BB3["Block 3\n0x65ed62\n0x65ed62"]
    BB4["Block 4\n0x65ed5e\n0x65ed60"]
    BB5["Block 5\n0x65ed64\n0x65ed69"]
    BB6["Block 6\n0x65ed70\n0x65ed70"]
    BB7["Block 7\n0x65ed6b\n0x65ed6e"]
    BB8["Block 8\n0x65ed73\n0x65ed86"]
    BB9["Block 9\n0x65ee22\n0x65ee66"]
    BB10["Block 10\n0x65ed8c\n0x65edaf"]
    BB11["Block 11\n0x65edb1\n0x65edb4"]
    BB12["Block 12\n0x65edba\n0x65edbf"]
    BB13["Block 13\n0x65edc6\n0x65edc6"]
    BB14["Block 14\n0x65edc1\n0x65edc4"]
    BB15["Block 15\n0x65edc9\n0x65ee20"]
    BB16["Block 16\n0x65ee68\n0x65ee68"]
    BB17["Block 17\n0x65ee6b\n0x65ee86"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ed40 | 0x65ed52 | 0 | 2 |
| 1 | 0x65ed54 | 0x65ed57 | 1 | 2 |
| 2 | 0x65ed59 | 0x65ed5c | 1 | 2 |
| 3 | 0x65ed62 | 0x65ed62 | 3 | 1 |
| 4 | 0x65ed5e | 0x65ed60 | 1 | 1 |
| 5 | 0x65ed64 | 0x65ed69 | 2 | 2 |
| 6 | 0x65ed70 | 0x65ed70 | 1 | 1 |
| 7 | 0x65ed6b | 0x65ed6e | 1 | 1 |
| 8 | 0x65ed73 | 0x65ed86 | 2 | 2 |
| 9 | 0x65ee22 | 0x65ee66 | 1 | 1 |
| 10 | 0x65ed8c | 0x65edaf | 1 | 2 |
| 11 | 0x65edb1 | 0x65edb4 | 1 | 2 |
| 12 | 0x65edba | 0x65edbf | 2 | 2 |
| 13 | 0x65edc6 | 0x65edc6 | 1 | 1 |
| 14 | 0x65edc1 | 0x65edc4 | 1 | 1 |
| 15 | 0x65edc9 | 0x65ee20 | 2 | 1 |
| 16 | 0x65ee68 | 0x65ee68 | 2 | 1 |
| 17 | 0x65ee6b | 0x65ee86 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 3 |
| `bVar8` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar9` | local | 3 |
| `puVar10` | local | 3 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ed40["FUN_0065ed40"]
    FUN_0059c6d0_callee["FUN_0059c6d0"]
    FUN_0065ed40 -->|"call"| FUN_0059c6d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c6d0` | `—` | `0x59c6d0` | `0x65ee5e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662ad8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6724b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
