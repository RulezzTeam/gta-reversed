# Function: `FUN_00746870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746870` |
| **Signature** | `undefined FUN_00746870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x746870\n0x74688b"]
    BB1["Block 1\n0x74688b\n0x74688b"]
    BB2["Block 2\n0x7468a0\n0x7468a5"]
    BB3["Block 3\n0x7468b3\n0x7468bf"]
    BB4["Block 4\n0x7468a7\n0x7468b1"]
    BB5["Block 5\n0x7468c1\n0x7468d2"]
    BB6["Block 6\n0x7468d6\n0x7468da"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746870 | 0x74688b | 0 | 1 |
| 1 | 0x74688b | 0x74688b | 2 | 2 |
| 2 | 0x7468a0 | 0x7468a5 | 1 | 2 |
| 3 | 0x7468b3 | 0x7468bf | 1 | 1 |
| 4 | 0x7468a7 | 0x7468b1 | 1 | 1 |
| 5 | 0x7468c1 | 0x7468d2 | 2 | 1 |
| 6 | 0x7468d6 | 0x7468da | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `tStack_1c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582bc, 8) |
| call_arg | callee: (ram, 0x8582c4, 8) |
| call_arg | callee: (ram, 0x8582c0, 8) |
| call_arg | callee: (ram, 0x8582bc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00746870["FUN_00746870"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00746870
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00746870
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_00746870
    None_callee[""]
    FUN_00746870 -->|"call"| None_callee
    None_callee[""]
    FUN_00746870 -->|"call"| None_callee
    None_callee[""]
    FUN_00746870 -->|"call"| None_callee
    None_callee[""]
    FUN_00746870 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582bc` | `—` | `0x8582bc` | `0x746887` | No | No |  |
| `0x8582c4` | `—` | `0x8582c4` | `0x7468b8` | No | No |  |
| `0x8582c0` | `—` | `0x8582c0` | `0x7468bf` | No | No |  |
| `0x8582bc` | `—` | `0x8582bc` | `0x7468ce` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c724` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7c0` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c602` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
