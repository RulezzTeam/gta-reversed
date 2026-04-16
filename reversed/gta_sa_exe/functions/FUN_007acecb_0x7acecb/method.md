# Function: `FUN_007acecb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7acecb` |
| **Signature** | `undefined FUN_007acecb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7acecb\n0x7aced7"]
    BB1["Block 1\n0x7aced9\n0x7acedc"]
    BB2["Block 2\n0x7acede\n0x7acede"]
    BB3["Block 3\n0x7acee1\n0x7acef0"]
    BB4["Block 4\n0x7acef5\n0x7acf06"]
    BB5["Block 5\n0x7acf09\n0x7acf31"]
    BB6["Block 6\n0x7acf33\n0x7acf3f"]
    BB7["Block 7\n0x7acf41\n0x7acf49"]
    BB8["Block 8\n0x7acf4b\n0x7acf4e"]
    BB9["Block 9\n0x7acf50\n0x7acf50"]
    BB10["Block 10\n0x7acf52\n0x7acf56"]
    BB11["Block 11\n0x7acf50\n0x7acf50"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7acecb | 0x7aced7 | 0 | 2 |
| 1 | 0x7aced9 | 0x7acedc | 1 | 2 |
| 2 | 0x7acede | 0x7acede | 2 | 1 |
| 3 | 0x7acee1 | 0x7acef0 | 2 | 1 |
| 4 | 0x7acef5 | 0x7acf06 | 2 | 1 |
| 5 | 0x7acf09 | 0x7acf31 | 2 | 2 |
| 6 | 0x7acf33 | 0x7acf3f | 1 | 2 |
| 7 | 0x7acf41 | 0x7acf49 | 1 | 2 |
| 8 | 0x7acf4b | 0x7acf4e | 1 | 1 |
| 9 | 0x7acf50 | 0x7acf50 | 2 | 2 |
| 10 | 0x7acf52 | 0x7acf56 | 2 | 0 |
| 11 | 0x7acf50 | 0x7acf50 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 6 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pfVar5` | local | 6 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007acecb["FUN_007acecb"]
    None_callee[""]
    FUN_007acecb -->|"call"| None_callee
    None_callee[""]
    FUN_007acecb -->|"call"| None_callee
    None_callee[""]
    FUN_007acecb -->|"call"| None_callee
    None_callee[""]
    FUN_007acecb -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7acf33` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7acf35` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7acf37` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7acf39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7acf79` | FUN_007acf59 | — | DATA | No | Yes |
