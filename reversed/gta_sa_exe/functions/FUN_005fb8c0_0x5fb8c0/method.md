# Function: `FUN_005fb8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb8c0` |
| **Signature** | `undefined FUN_005fb8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb8c0\n0x5fb8cb"]
    BB1["Block 1\n0x5fb8d0\n0x5fb8d8"]
    BB2["Block 2\n0x5fb8da\n0x5fb8e3"]
    BB3["Block 3\n0x5fb8e6\n0x5fb8ea"]
    BB4["Block 4\n0x5fb8ec\n0x5fb8ef"]
    BB5["Block 5\n0x5fb8f4\n0x5fb8fb"]
    BB6["Block 6\n0x5fb8fd\n0x5fb905"]
    BB7["Block 7\n0x5fb90c\n0x5fb923"]
    BB8["Block 8\n0x5fb925\n0x5fb929"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb8c0 | 0x5fb8cb | 0 | 1 |
| 1 | 0x5fb8d0 | 0x5fb8d8 | 2 | 2 |
| 2 | 0x5fb8da | 0x5fb8e3 | 1 | 1 |
| 3 | 0x5fb8e6 | 0x5fb8ea | 2 | 2 |
| 4 | 0x5fb8ec | 0x5fb8ef | 1 | 1 |
| 5 | 0x5fb8f4 | 0x5fb8fb | 2 | 2 |
| 6 | 0x5fb8fd | 0x5fb905 | 1 | 1 |
| 7 | 0x5fb90c | 0x5fb923 | 2 | 2 |
| 8 | 0x5fb925 | 0x5fb929 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `piVar2` | local | 3 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f7350, 8) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb8c0["FUN_005fb8c0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_005fb8c0
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_005fb8c0
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb8c0 -->|"call"| FUN_005f80d0_callee
    FUN_005f7350_callee["FUN_005f7350"]
    FUN_005fb8c0 -->|"call"| FUN_005f7350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb8ef` | No | No |  |
| `FUN_005f7350` | `—` | `0x5f7350` | `0x5fb900` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469371` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3c0` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
