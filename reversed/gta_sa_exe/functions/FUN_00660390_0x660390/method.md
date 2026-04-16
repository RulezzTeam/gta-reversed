# Function: `FUN_00660390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660390` |
| **Signature** | `undefined FUN_00660390(void)` |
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
    BB0["Block 0\n0x660390\n0x6603af"]
    BB1["Block 1\n0x6603cb\n0x6603cb"]
    BB2["Block 2\n0x6603b1\n0x6603b3"]
    BB3["Block 3\n0x6603c7\n0x6603c9"]
    BB4["Block 4\n0x6603b5\n0x6603c5"]
    BB5["Block 5\n0x6603ce\n0x6603e6"]
    BB6["Block 6\n0x660409\n0x66041b"]
    BB7["Block 7\n0x6603e8\n0x660408"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660390 | 0x6603af | 0 | 2 |
| 1 | 0x6603cb | 0x6603cb | 1 | 1 |
| 2 | 0x6603b1 | 0x6603b3 | 1 | 2 |
| 3 | 0x6603c7 | 0x6603c9 | 1 | 1 |
| 4 | 0x6603b5 | 0x6603c5 | 1 | 1 |
| 5 | 0x6603ce | 0x6603e6 | 3 | 2 |
| 6 | 0x660409 | 0x66041b | 1 | 0 |
| 7 | 0x6603e8 | 0x660408 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x660270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00660390["FUN_00660390"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00660390 -->|"call"| FUN_0061a5a0_callee
    FUN_00660270_callee["FUN_00660270"]
    FUN_00660390 -->|"call"| FUN_00660270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6603d0` | No | No |  |
| `FUN_00660270` | `—` | `0x660270` | `0x6603f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa30` | — | — | DATA | No | Yes |
