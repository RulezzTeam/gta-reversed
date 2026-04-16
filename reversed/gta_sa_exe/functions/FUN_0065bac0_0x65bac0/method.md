# Function: `FUN_0065bac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65bac0` |
| **Signature** | `undefined FUN_0065bac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65bac0\n0x65bacb"]
    BB1["Block 1\n0x65bacd\n0x65bada"]
    BB2["Block 2\n0x65baed\n0x65baf1"]
    BB3["Block 3\n0x65badc\n0x65baea"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65bac0 | 0x65bacb | 0 | 2 |
| 1 | 0x65bacd | 0x65bada | 1 | 2 |
| 2 | 0x65baed | 0x65baf1 | 1 | 0 |
| 3 | 0x65badc | 0x65baea | 2 | 0 |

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
| call_arg | callee: (ram, 0x65ba30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065bac0["FUN_0065bac0"]
    None_callee[""]
    FUN_0065bac0 --->|"indirect"| None_callee
    FUN_0065ba30_callee["FUN_0065ba30"]
    FUN_0065bac0 -->|"call"| FUN_0065ba30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65bad2` | Yes | No |  |
| `FUN_0065ba30` | `—` | `0x65ba30` | `0x65bae3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f728` | — | — | DATA | No | Yes |
