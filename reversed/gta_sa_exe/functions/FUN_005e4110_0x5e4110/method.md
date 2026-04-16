# Function: `FUN_005e4110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4110` |
| **Signature** | `undefined FUN_005e4110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4110\n0x5e411c"]
    BB1["Block 1\n0x5e411e\n0x5e4121"]
    BB2["Block 2\n0x5e4123\n0x5e4138"]
    BB3["Block 3\n0x5e413a\n0x5e4142"]
    BB4["Block 4\n0x5e4147\n0x5e4155"]
    BB5["Block 5\n0x5e4174\n0x5e4186"]
    BB6["Block 6\n0x5e4157\n0x5e4172"]
    BB7["Block 7\n0x5e4189\n0x5e41a2"]
    BB8["Block 8\n0x5e41a4\n0x5e41a5"]
    BB9["Block 9\n0x5e41aa\n0x5e4219"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4110 | 0x5e411c | 0 | 2 |
| 1 | 0x5e411e | 0x5e4121 | 1 | 2 |
| 2 | 0x5e4123 | 0x5e4138 | 1 | 2 |
| 3 | 0x5e413a | 0x5e4142 | 3 | 1 |
| 4 | 0x5e4147 | 0x5e4155 | 2 | 2 |
| 5 | 0x5e4174 | 0x5e4186 | 1 | 1 |
| 6 | 0x5e4157 | 0x5e4172 | 1 | 1 |
| 7 | 0x5e4189 | 0x5e41a2 | 2 | 2 |
| 8 | 0x5e41a4 | 0x5e41a5 | 1 | 1 |
| 9 | 0x5e41aa | 0x5e4219 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x601640, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4110["FUN_005e4110"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e4110 -->|"call"| FUN_00681740_callee
    FUN_00601640_callee["FUN_00601640"]
    FUN_005e4110 -->|"call"| FUN_00601640_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005e4110 -->|"call"| FUN_00563280_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e4110 -->|"call"| FUN_00571a00_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005e4110 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e4131` | No | No |  |
| `FUN_00601640` | `—` | `0x601640` | `0x5e4142` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5e4148` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e41a5` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5e41b1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0e0` | — | — | DATA | No | Yes |
| `0x86c158` | — | — | DATA | No | Yes |
| `0x86c238` | — | — | DATA | No | Yes |
| `0x86c390` | — | — | DATA | No | Yes |
| `0x86d1a0` | — | — | DATA | No | Yes |
