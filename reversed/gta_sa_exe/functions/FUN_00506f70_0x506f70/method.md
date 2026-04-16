# Function: `FUN_00506f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506f70` |
| **Signature** | `undefined FUN_00506f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x506f70\n0x506f75"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506f70 | 0x506f75 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e9820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506f70["FUN_00506f70"]
    FUN_004eb890_caller["FUN_004eb890"]
    FUN_004eb890_caller --> FUN_00506f70
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_00506f70
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00506f70
    FUN_004f5b60_caller["FUN_004f5b60"]
    FUN_004f5b60_caller --> FUN_00506f70
    FUN_004f5ba6_caller["FUN_004f5ba6"]
    FUN_004f5ba6_caller --> FUN_00506f70
    FUN_004fd0b0_caller["FUN_004fd0b0"]
    FUN_004fd0b0_caller --> FUN_00506f70
    FUN_00573680_caller["FUN_00573680"]
    FUN_00573680_caller --> FUN_00506f70
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00506f70
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_00506f70 -->|"call"| FUN_004e9820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb890` | `—` | `0x4eb890` |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_004f5b60` | `—` | `0x4f5b60` |
| `FUN_004f5ba6` | `—` | `0x4f5ba6` |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` |
| `FUN_00573680` | `—` | `0x573680` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x506f75` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fba3e` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d71d2` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d71fd` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7221` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb941` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd0ea` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737a5` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c55` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5b83` | FUN_004f5b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5bd3` | FUN_004f5ba6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cb6f8` | — | FUN_00506f70 | — | DATA | Yes | Yes |
