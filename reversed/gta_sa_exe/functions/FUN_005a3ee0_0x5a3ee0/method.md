# Function: `FUN_005a3ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3ee0` |
| **Signature** | `undefined FUN_005a3ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5a3ee0\n0x5a3eeb"]
    BB1["Block 1\n0x5a3ef1\n0x5a3f01"]
    BB2["Block 2\n0x5a3f04\n0x5a3f0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3ee0 | 0x5a3eeb | 0 | 2 |
| 1 | 0x5a3ef1 | 0x5a3f01 | 2 | 2 |
| 2 | 0x5a3f04 | 0x5a3f0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a3270, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3ee0["FUN_005a3ee0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005a3ee0
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_005a3ee0
    FUN_005a3270_callee["FUN_005a3270"]
    FUN_005a3ee0 -->|"call"| FUN_005a3270_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005a3ee0 -->|"call"| FUN_004a8eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a3270` | `—` | `0x5a3270` | `0x5a3ef3` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5a3f0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5b7` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c91b` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
