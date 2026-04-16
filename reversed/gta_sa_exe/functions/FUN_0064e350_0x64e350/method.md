# Function: `FUN_0064e350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e350` |
| **Signature** | `undefined FUN_0064e350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x64e350\n0x64e363"]
    BB1["Block 1\n0x64e365\n0x64e36a"]
    BB2["Block 2\n0x64e381\n0x64e385"]
    BB3["Block 3\n0x64e36c\n0x64e36c"]
    BB4["Block 4\n0x64e370\n0x64e37e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e350 | 0x64e363 | 0 | 2 |
| 1 | 0x64e365 | 0x64e36a | 1 | 2 |
| 2 | 0x64e381 | 0x64e385 | 1 | 0 |
| 3 | 0x64e36c | 0x64e36c | 1 | 1 |
| 4 | 0x64e370 | 0x64e37e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e350["FUN_0064e350"]
    None_callee[""]
    FUN_0064e350 --->|"indirect"| None_callee
    FUN_0064cda0_callee["FUN_0064cda0"]
    FUN_0064e350 -->|"call"| FUN_0064cda0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64e35b` | Yes | No |  |
| `FUN_0064cda0` | `—` | `0x64cda0` | `0x64e377` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f038` | — | — | DATA | No | Yes |
