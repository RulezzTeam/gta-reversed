# Function: `FUN_00761a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761a10` |
| **Signature** | `undefined FUN_00761a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x761a10\n0x761a2d"]
    BB1["Block 1\n0x761a33\n0x761a36"]
    BB2["Block 2\n0x761ada\n0x761adf"]
    BB3["Block 3\n0x761b20\n0x761b2f"]
    BB4["Block 4\n0x761ae1\n0x761b1e"]
    BB5["Block 5\n0x761b32\n0x761b54"]
    BB6["Block 6\n0x761b56\n0x761b56"]
    BB7["Block 7\n0x761b59\n0x761b6c"]
    BB8["Block 8\n0x761a3c\n0x761a81"]
    BB9["Block 9\n0x761aac\n0x761ad9"]
    BB10["Block 10\n0x761a83\n0x761aab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761a10 | 0x761a2d | 0 | 2 |
| 1 | 0x761a33 | 0x761a36 | 1 | 2 |
| 2 | 0x761ada | 0x761adf | 2 | 2 |
| 3 | 0x761b20 | 0x761b2f | 1 | 1 |
| 4 | 0x761ae1 | 0x761b1e | 1 | 1 |
| 5 | 0x761b32 | 0x761b54 | 2 | 2 |
| 6 | 0x761b56 | 0x761b56 | 1 | 1 |
| 7 | 0x761b59 | 0x761b6c | 2 | 0 |
| 8 | 0x761a3c | 0x761a81 | 1 | 2 |
| 9 | 0x761aac | 0x761ad9 | 1 | 0 |
| 10 | 0x761a83 | 0x761aab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_b4` | local | 2 |
| `uStack_c4` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x764e70, 8) |
| call_arg | callee: (ram, 0x764c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x764a70, 8) |
| call_arg | callee: (ram, 0x764b50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00761a10["FUN_00761a10"]
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00761a10 -->|"call"| FUN_007f0990_callee
    FUN_00764e70_callee["FUN_00764e70"]
    FUN_00761a10 -->|"call"| FUN_00764e70_callee
    FUN_00764c60_callee["FUN_00764c60"]
    FUN_00761a10 -->|"call"| FUN_00764c60_callee
    None_callee[""]
    FUN_00761a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00761a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00761a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00761a10 --->|"indirect"| None_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00761a10 -->|"call"| FUN_007f0990_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00761a10 -->|"call"| FUN_007f2070_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00761a10 -->|"call"| FUN_007f18b0_callee
    FUN_00764a70_callee["FUN_00764a70"]
    FUN_00761a10 -->|"call"| FUN_00764a70_callee
    FUN_00764b50_callee["FUN_00764b50"]
    FUN_00761a10 -->|"call"| FUN_00764b50_callee
    None_callee[""]
    FUN_00761a10 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x761a48` | No | No |  |
| `FUN_00764e70` | `—` | `0x764e70` | `0x761a56` | No | No |  |
| `FUN_00764c60` | `—` | `0x764c60` | `0x761a60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761a85` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761aa1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761ab1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761acf` | Yes | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x761ae2` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x761aed` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x761b04` | No | No |  |
| `FUN_00764a70` | `—` | `0x764a70` | `0x761b16` | No | No |  |
| `FUN_00764b50` | `—` | `0x764b50` | `0x761b2a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x761b62` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 25 |
| `DAT_00c97b24` | `0xc97b24` | .data | 8 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
