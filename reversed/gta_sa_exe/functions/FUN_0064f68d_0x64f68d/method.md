# Function: `FUN_0064f68d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f68d` |
| **Signature** | `undefined FUN_0064f68d(void)` |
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
    BB0["Block 0\n0x64f68d\n0x64f698"]
    BB1["Block 1\n0x64f698\n0x64f698"]
    BB2["Block 2\n0x64f6a0\n0x64f6bb"]
    BB3["Block 3\n0x64f6bd\n0x64f6d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f68d | 0x64f698 | 0 | 1 |
| 1 | 0x64f698 | 0x64f698 | 2 | 2 |
| 2 | 0x64f6a0 | 0x64f6bb | 1 | 1 |
| 3 | 0x64f6bd | 0x64f6d8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ad0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f68d["FUN_0064f68d"]
    FUN_0040a1fd_caller["FUN_0040a1fd"]
    FUN_0040a1fd_caller --> FUN_0064f68d
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_0064f68d -->|"call"| FUN_004d6a70_callee
    FUN_004d6ad0_callee["FUN_004d6ad0"]
    FUN_0064f68d -->|"call"| FUN_004d6ad0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f68d -->|"call"| FUN_004d4610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a1fd` | `—` | `0x40a1fd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x64f68e` | No | No |  |
| `FUN_004d6ad0` | `—` | `0x4d6ad0` | `0x64f6b1` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f6cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a211` | FUN_0040a1fd | — | UNCONDITIONAL_CALL | Yes | Yes |
