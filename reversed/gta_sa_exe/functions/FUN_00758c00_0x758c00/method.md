# Function: `FUN_00758c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758c00` |
| **Signature** | `undefined FUN_00758c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x758c00\n0x758c10"]
    BB1["Block 1\n0x758c12\n0x758c21"]
    BB2["Block 2\n0x758c38\n0x758c44"]
    BB3["Block 3\n0x758c23\n0x758c36"]
    BB4["Block 4\n0x758c47\n0x758c49"]
    BB5["Block 5\n0x758c77\n0x758c80"]
    BB6["Block 6\n0x758c82\n0x758d22"]
    BB7["Block 7\n0x758c4b\n0x758c76"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758c00 | 0x758c10 | 0 | 2 |
| 1 | 0x758c12 | 0x758c21 | 1 | 2 |
| 2 | 0x758c38 | 0x758c44 | 1 | 1 |
| 3 | 0x758c23 | 0x758c36 | 1 | 1 |
| 4 | 0x758c47 | 0x758c49 | 2 | 2 |
| 5 | 0x758c77 | 0x758c80 | 1 | 1 |
| 6 | 0x758c82 | 0x758d22 | 2 | 0 |
| 7 | 0x758c4b | 0x758c76 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined2 |
| parameter | param_7 | undefined2 |
| parameter | param_8 | undefined2 |
| parameter | param_5 | undefined2 |
| parameter | param_6 | undefined2 |
| parameter | param_3 | undefined2 |
| parameter | param_4 | undefined2 |
| parameter | param_1 | uint * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758c00["FUN_00758c00"]
    FUN_0074f210_caller["FUN_0074f210"]
    FUN_0074f210_caller --> FUN_00758c00
    FUN_0074c800_caller["FUN_0074c800"]
    FUN_0074c800_caller --> FUN_00758c00
    None_callee[""]
    FUN_00758c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00758c00 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00758c00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00758c00 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f210` | `—` | `0x74f210` |
| `FUN_0074c800` | `—` | `0x74c800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758c2d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758c3e` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x758c59` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x758c67` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c9c9` | FUN_0074c800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f414` | FUN_0074f210 | — | UNCONDITIONAL_CALL | Yes | Yes |
