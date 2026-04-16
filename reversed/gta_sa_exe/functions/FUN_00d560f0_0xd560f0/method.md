# Function: `FUN_00d560f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd560f0` |
| **Signature** | `undefined FUN_00d560f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xd560f0\n0xd560ff"]
    BB1["Block 1\n0xd56101\n0xd56105"]
    BB2["Block 2\n0xd56107\n0xd5610b"]
    BB3["Block 3\n0xd5610d\n0xd56111"]
    BB4["Block 4\n0xd56113\n0xd56118"]
    BB5["Block 5\n0xd5611d\n0xd56142"]
    BB6["Block 6\n0xd56145\n0xd56145"]
    BB7["Block 7\n0xd56145\n0xd56145"]
    BB8["Block 8\n0xd56147\n0xd56174"]
    BB9["Block 9\n0xd5617b\n0xd561a4"]
    BB10["Block 10\n0xd561a6\n0xd561ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd560f0 | 0xd560ff | 0 | 2 |
| 1 | 0xd56101 | 0xd56105 | 1 | 2 |
| 2 | 0xd56107 | 0xd5610b | 1 | 2 |
| 3 | 0xd5610d | 0xd56111 | 1 | 2 |
| 4 | 0xd56113 | 0xd56118 | 4 | 1 |
| 5 | 0xd5611d | 0xd56142 | 1 | 1 |
| 6 | 0xd56145 | 0xd56145 | 2 | 2 |
| 7 | 0xd56145 | 0xd56145 | 1 | 1 |
| 8 | 0xd56147 | 0xd56174 | 1 | 2 |
| 9 | 0xd5617b | 0xd561a4 | 1 | 1 |
| 10 | 0xd561a6 | 0xd561ab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 4 |
| `iStack_1c` | local | 4 |
| `iStack_20` | local | 4 |
| `iStack_24` | local | 4 |
| `iStack_28` | local | 4 |
| `iStack_2c` | local | 4 |
| `iVar1` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_30` | local | 4 |
| `uStack_78` | local | 2 |
| `uStack_7c` | local | 2 |
| `uStack_80` | local | 2 |
| `uStack_84` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d560f0["FUN_00d560f0"]
    None_callee[""]
    FUN_00d560f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56164` | Yes | No |  |
