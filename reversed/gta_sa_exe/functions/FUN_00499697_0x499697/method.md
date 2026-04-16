# Function: `FUN_00499697`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499697` |
| **Signature** | `undefined FUN_00499697(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x499697\n0x4996ea"]
    BB1["Block 1\n0x4996ec\n0x4996f6"]
    BB2["Block 2\n0x4996fa\n0x499721"]
    BB3["Block 3\n0x499789\n0x49979a"]
    BB4["Block 4\n0x499723\n0x49973a"]
    BB5["Block 5\n0x49973c\n0x499744"]
    BB6["Block 6\n0x499746\n0x499786"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499697 | 0x4996ea | 0 | 2 |
| 1 | 0x4996ec | 0x4996f6 | 1 | 1 |
| 2 | 0x4996fa | 0x499721 | 2 | 2 |
| 3 | 0x499789 | 0x49979a | 1 | 0 |
| 4 | 0x499723 | 0x49973a | 1 | 2 |
| 5 | 0x49973c | 0x499744 | 1 | 1 |
| 6 | 0x499746 | 0x499786 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_28` | local | 2 |
| `fStack_34` | local | 9 |
| `iStack_40` | local | 4 |
| `iVar2` | local | 3 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `pvStack_4` | local | 7 |
| `uStack_38` | local | 7 |
| `uStack_3c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x568b80, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddc60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00499697["FUN_00499697"]
    FUN_0040193f_caller["FUN_0040193f"]
    FUN_0040193f_caller --> FUN_00499697
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00499697 -->|"call"| FUN_005674e0_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_00499697 -->|"call"| FUN_00568b80_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00499697 -->|"call"| FUN_005e4720_callee
    FUN_005ddc60_callee["FUN_005ddc60"]
    FUN_00499697 -->|"call"| FUN_005ddc60_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00499697 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040193f` | `—` | `0x40193f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x4996e0` | No | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x499714` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x499728` | No | No |  |
| `FUN_005ddc60` | `—` | `0x5ddc60` | `0x49973f` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x49976d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401951` | FUN_0040193f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00499697 | — | READ | Yes | Yes |
