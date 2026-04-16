# Function: `FUN_005ddbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddbf0` |
| **Signature** | `undefined FUN_005ddbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddbf0\n0x5ddbfa"]
    BB1["Block 1\n0x5ddbfc\n0x5ddc09"]
    BB2["Block 2\n0x5ddc0b\n0x5ddc12"]
    BB3["Block 3\n0x5ddc14\n0x5ddc26"]
    BB4["Block 4\n0x5ddc2b\n0x5ddc2c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddbf0 | 0x5ddbfa | 0 | 2 |
| 1 | 0x5ddbfc | 0x5ddc09 | 1 | 2 |
| 2 | 0x5ddc0b | 0x5ddc12 | 1 | 2 |
| 3 | 0x5ddc14 | 0x5ddc26 | 1 | 1 |
| 4 | 0x5ddc2b | 0x5ddc2c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8cd0, 8) |
| call_arg | callee: (ram, 0x73db40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ddbf0["FUN_005ddbf0"]
    FUN_005e8cd0_callee["FUN_005e8cd0"]
    FUN_005ddbf0 -->|"call"| FUN_005e8cd0_callee
    FUN_0073db40_callee["FUN_0073db40"]
    FUN_005ddbf0 -->|"call"| FUN_0073db40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` | `0x5ddbfc` | No | No |  |
| `FUN_0073db40` | `—` | `0x73db40` | `0x5ddc26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0d0` | — | — | DATA | No | Yes |
