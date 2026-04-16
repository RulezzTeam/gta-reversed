# Function: `FUN_005dd100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd100` |
| **Signature** | `undefined FUN_005dd100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd100\n0x5dd10f"]
    BB1["Block 1\n0x5dd115\n0x5dd14f"]
    BB2["Block 2\n0x5dd152\n0x5dd152"]
    BB3["Block 3\n0x5dd154\n0x5dd15a"]
    BB4["Block 4\n0x5dd15d\n0x5dd15d"]
    BB5["Block 5\n0x5dd15f\n0x5dd169"]
    BB6["Block 6\n0x5dd16b\n0x5dd16b"]
    BB7["Block 7\n0x5dd16d\n0x5dd17d"]
    BB8["Block 8\n0x5dd181\n0x5dd181"]
    BB9["Block 9\n0x5dd183\n0x5dd185"]
    BB10["Block 10\n0x5dd187\n0x5dd18d"]
    BB11["Block 11\n0x5dd191\n0x5dd1b2"]
    BB12["Block 12\n0x5dd1b4\n0x5dd1d7"]
    BB13["Block 13\n0x5dd1d8\n0x5dd1dc"]
    BB14["Block 14\n0x5dd181\n0x5dd181"]
    BB15["Block 15\n0x5dd16b\n0x5dd16b"]
    BB16["Block 16\n0x5dd15d\n0x5dd15d"]
    BB17["Block 17\n0x5dd152\n0x5dd152"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd100 | 0x5dd10f | 0 | 2 |
| 1 | 0x5dd115 | 0x5dd14f | 1 | 1 |
| 2 | 0x5dd152 | 0x5dd152 | 2 | 2 |
| 3 | 0x5dd154 | 0x5dd15a | 1 | 1 |
| 4 | 0x5dd15d | 0x5dd15d | 2 | 2 |
| 5 | 0x5dd15f | 0x5dd169 | 1 | 1 |
| 6 | 0x5dd16b | 0x5dd16b | 2 | 2 |
| 7 | 0x5dd16d | 0x5dd17d | 1 | 1 |
| 8 | 0x5dd181 | 0x5dd181 | 2 | 2 |
| 9 | 0x5dd183 | 0x5dd185 | 1 | 2 |
| 10 | 0x5dd187 | 0x5dd18d | 1 | 1 |
| 11 | 0x5dd191 | 0x5dd1b2 | 2 | 2 |
| 12 | 0x5dd1b4 | 0x5dd1d7 | 2 | 1 |
| 13 | 0x5dd1d8 | 0x5dd1dc | 2 | 0 |
| 14 | 0x5dd181 | 0x5dd181 | 1 | 1 |
| 15 | 0x5dd16b | 0x5dd16b | 1 | 1 |
| 16 | 0x5dd15d | 0x5dd15d | 1 | 1 |
| 17 | 0x5dd152 | 0x5dd152 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 8 |
| `param_1` | param | 1 |
| `puVar10` | local | 9 |
| `puVar7` | local | 5 |
| `puVar8` | local | 9 |
| `puVar9` | local | 7 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ca90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000016f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x74c760, 8) |
| call_arg | callee: (ram, 0x74c6c0, 8) |
| call_arg | callee: (ram, 0x74c800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x749d40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd100["FUN_005dd100"]
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_005dd100
    FUN_0074ca90_callee["FUN_0074ca90"]
    FUN_005dd100 -->|"call"| FUN_0074ca90_callee
    FUN_0074c760_callee["FUN_0074c760"]
    FUN_005dd100 -->|"call"| FUN_0074c760_callee
    FUN_0074c6c0_callee["FUN_0074c6c0"]
    FUN_005dd100 -->|"call"| FUN_0074c6c0_callee
    FUN_0074c800_callee["FUN_0074c800"]
    FUN_005dd100 -->|"call"| FUN_0074c800_callee
    FUN_00749d40_callee["FUN_00749d40"]
    FUN_005dd100 -->|"call"| FUN_00749d40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd220` | `—` | `0x5dd220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ca90` | `—` | `0x74ca90` | `0x5dd12d` | No | No |  |
| `FUN_0074c760` | `—` | `0x74c760` | `0x5dd193` | No | No |  |
| `FUN_0074c6c0` | `—` | `0x74c6c0` | `0x5dd19e` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5dd1b5` | No | No |  |
| `FUN_00749d40` | `—` | `0x749d40` | `0x5dd1cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd2b5` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
