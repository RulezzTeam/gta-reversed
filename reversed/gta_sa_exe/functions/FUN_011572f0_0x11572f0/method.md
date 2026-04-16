# Function: `FUN_011572f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11572f0` |
| **Signature** | `undefined FUN_011572f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x11572f0\n0x11572f8"]
    BB1["Block 1\n0x11572ff\n0x1157302"]
    BB2["Block 2\n0x1157309\n0x1157309"]
    BB3["Block 3\n0x1157304\n0x1157304"]
    BB4["Block 4\n0x11572fa\n0x11572fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11572f0 | 0x11572f8 | 0 | 2 |
| 1 | 0x11572ff | 0x1157302 | 1 | 2 |
| 2 | 0x1157309 | 0x1157309 | 1 | 0 |
| 3 | 0x1157304 | 0x1157304 | 1 | 0 |
| 4 | 0x11572fa | 0x11572fa | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11599b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x11591b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x1158500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011572f0["FUN_011572f0"]
    FUN_011569b0_caller["FUN_011569b0"]
    FUN_011569b0_caller --> FUN_011572f0
    FUN_011599b0_callee["FUN_011599b0"]
    FUN_011572f0 -->|"call"| FUN_011599b0_callee
    FUN_011591b0_callee["FUN_011591b0"]
    FUN_011572f0 -->|"call"| FUN_011591b0_callee
    FUN_01158500_callee["FUN_01158500"]
    FUN_011572f0 -->|"call"| FUN_01158500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011569b0` | `—` | `0x11569b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011599b0` | `—` | `0x11599b0` | `0x11572fa` | No | No |  |
| `FUN_011591b0` | `—` | `0x11591b0` | `0x1157304` | No | No |  |
| `FUN_01158500` | `—` | `0x1158500` | `0x1157309` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11569b3` | FUN_011569b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cac8c` | — | FUN_011572f0 | — | READ | Yes | Yes |
