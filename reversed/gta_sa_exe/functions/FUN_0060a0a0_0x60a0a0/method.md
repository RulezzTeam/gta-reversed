# Function: `FUN_0060a0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a0a0` |
| **Signature** | `undefined FUN_0060a0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x60a0a0\n0x60a0bf"]
    BB1["Block 1\n0x60a0c1\n0x60a0d3"]
    BB2["Block 2\n0x60a0dc\n0x60a0dc"]
    BB3["Block 3\n0x60a0d5\n0x60a0da"]
    BB4["Block 4\n0x60a0e1\n0x60a0e1"]
    BB5["Block 5\n0x60a0e6\n0x60a103"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a0a0 | 0x60a0bf | 0 | 2 |
| 1 | 0x60a0c1 | 0x60a0d3 | 1 | 2 |
| 2 | 0x60a0dc | 0x60a0dc | 1 | 1 |
| 3 | 0x60a0d5 | 0x60a0da | 1 | 1 |
| 4 | 0x60a0e1 | 0x60a0e1 | 2 | 1 |
| 5 | 0x60a0e6 | 0x60a103 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5fb190, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a0a0["FUN_0060a0a0"]
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_0060a0a0
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0060a0a0 -->|"call"| FUN_005f6aa0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0060a0a0 -->|"call"| FUN_005effe0_callee
    FUN_005fb190_callee["FUN_005fb190"]
    FUN_0060a0a0 -->|"call"| FUN_005fb190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d350` | `—` | `0x60d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60a0b8` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x60a0e1` | No | No |  |
| `FUN_005fb190` | `—` | `0x5fb190` | `0x60a0fd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d3d1` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d49b` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
