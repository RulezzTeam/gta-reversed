# Function: `FUN_004ab7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab7c0` |
| **Signature** | `undefined FUN_004ab7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab7c0\n0x4ab7dd"]
    BB1["Block 1\n0x4ab7df\n0x4ab7e2"]
    BB2["Block 2\n0x4ab7e5\n0x4ab7fe"]
    BB3["Block 3\n0x4ab806\n0x4ab808"]
    BB4["Block 4\n0x4ab800\n0x4ab802"]
    BB5["Block 5\n0x4ab80a\n0x4ab817"]
    BB6["Block 6\n0x4ab819\n0x4ab81d"]
    BB7["Block 7\n0x4ab821\n0x4ab832"]
    BB8["Block 8\n0x4ab83b\n0x4ab83f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab7c0 | 0x4ab7dd | 0 | 2 |
| 1 | 0x4ab7df | 0x4ab7e2 | 1 | 1 |
| 2 | 0x4ab7e5 | 0x4ab7fe | 2 | 2 |
| 3 | 0x4ab806 | 0x4ab808 | 1 | 2 |
| 4 | 0x4ab800 | 0x4ab802 | 1 | 2 |
| 5 | 0x4ab80a | 0x4ab817 | 2 | 2 |
| 6 | 0x4ab819 | 0x4ab81d | 1 | 1 |
| 7 | 0x4ab821 | 0x4ab832 | 4 | 2 |
| 8 | 0x4ab83b | 0x4ab83f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `iStack_c` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 6 |
| `piVar4` | local | 4 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab7c0["FUN_004ab7c0"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004ab7c0
    None_callee[""]
    FUN_004ab7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab7c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab7eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab7f4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab812` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3f86` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
