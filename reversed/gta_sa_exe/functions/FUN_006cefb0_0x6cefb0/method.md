# Function: `FUN_006cefb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cefb0` |
| **Signature** | `undefined FUN_006cefb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6cefb0\n0x6cefc2"]
    BB1["Block 1\n0x6cefc4\n0x6cefce"]
    BB2["Block 2\n0x6cefd3\n0x6cefd7"]
    BB3["Block 3\n0x6cefd9\n0x6cefe6"]
    BB4["Block 4\n0x6cefe8\n0x6ceff0"]
    BB5["Block 5\n0x6ceffa\n0x6cf002"]
    BB6["Block 6\n0x6cf008\n0x6cf013"]
    BB7["Block 7\n0x6cf015\n0x6cf018"]
    BB8["Block 8\n0x6cf01f\n0x6cf02a"]
    BB9["Block 9\n0x6cf01a\n0x6cf01e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cefb0 | 0x6cefc2 | 0 | 2 |
| 1 | 0x6cefc4 | 0x6cefce | 1 | 1 |
| 2 | 0x6cefd3 | 0x6cefd7 | 2 | 2 |
| 3 | 0x6cefd9 | 0x6cefe6 | 1 | 2 |
| 4 | 0x6cefe8 | 0x6ceff0 | 1 | 1 |
| 5 | 0x6ceffa | 0x6cf002 | 2 | 1 |
| 6 | 0x6cf008 | 0x6cf013 | 2 | 2 |
| 7 | 0x6cf015 | 0x6cf018 | 1 | 2 |
| 8 | 0x6cf01f | 0x6cf02a | 2 | 0 |
| 9 | 0x6cf01a | 0x6cf01e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006cefb0["FUN_006cefb0"]
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006cefb0 -->|"call"| FUN_004f6420_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006cefb0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006cefb0 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6cefce` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6cefe9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6ceffd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871d20` | — | — | DATA | No | Yes |
