# Function: `FUN_004b1a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1a90` |
| **Signature** | `undefined FUN_004b1a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1a90\n0x4b1a98"]
    BB1["Block 1\n0x4b1a9a\n0x4b1aa1"]
    BB2["Block 2\n0x4b1aa3\n0x4b1aaa"]
    BB3["Block 3\n0x4b1ad1\n0x4b1ad4"]
    BB4["Block 4\n0x4b1aac\n0x4b1ab8"]
    BB5["Block 5\n0x4b1aba\n0x4b1acf"]
    BB6["Block 6\n0x4b1ad1\n0x4b1ad4"]
    BB7["Block 7\n0x4b1ad5\n0x4b1ad8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1a90 | 0x4b1a98 | 0 | 2 |
| 1 | 0x4b1a9a | 0x4b1aa1 | 1 | 2 |
| 2 | 0x4b1aa3 | 0x4b1aaa | 1 | 2 |
| 3 | 0x4b1ad1 | 0x4b1ad4 | 1 | 0 |
| 4 | 0x4b1aac | 0x4b1ab8 | 2 | 2 |
| 5 | 0x4b1aba | 0x4b1acf | 1 | 2 |
| 6 | 0x4b1ad1 | 0x4b1ad4 | 1 | 0 |
| 7 | 0x4b1ad5 | 0x4b1ad8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1a90["FUN_004b1a90"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b1a90 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b1a90 -->|"call"| FUN_0056e210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b1aa3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b1abc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d65c` | — | — | DATA | No | Yes |
| `0x85b5a4` | — | — | DATA | No | Yes |
| `0x8710ec` | — | — | DATA | No | Yes |
