# Function: `FUN_004dc5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc5b0` |
| **Signature** | `undefined FUN_004dc5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc5b0\n0x4dc5c1"]
    BB1["Block 1\n0x4dc608\n0x4dc60e"]
    BB2["Block 2\n0x4dc5c3\n0x4dc5c5"]
    BB3["Block 3\n0x4dc602\n0x4dc605"]
    BB4["Block 4\n0x4dc5c7\n0x4dc5d2"]
    BB5["Block 5\n0x4dc5d4\n0x4dc5dc"]
    BB6["Block 6\n0x4dc5e2\n0x4dc5e7"]
    BB7["Block 7\n0x4dc5f9\n0x4dc5fa"]
    BB8["Block 8\n0x4dc5e9\n0x4dc5ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc5b0 | 0x4dc5c1 | 0 | 2 |
| 1 | 0x4dc608 | 0x4dc60e | 1 | 0 |
| 2 | 0x4dc5c3 | 0x4dc5c5 | 1 | 2 |
| 3 | 0x4dc602 | 0x4dc605 | 1 | 0 |
| 4 | 0x4dc5c7 | 0x4dc5d2 | 1 | 2 |
| 5 | 0x4dc5d4 | 0x4dc5dc | 1 | 1 |
| 6 | 0x4dc5e2 | 0x4dc5e7 | 2 | 2 |
| 7 | 0x4dc5f9 | 0x4dc5fa | 1 | 0 |
| 8 | 0x4dc5e9 | 0x4dc5ea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580d0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc5b0["FUN_004dc5b0"]
    None_callee[""]
    FUN_004dc5b0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc5b0 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_004dc5b0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004dc5b0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580d0` | `—` | `0x8580d0` | `0x4dc5b9` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x4dc5dc` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4dc5ea` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4dc5fa` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f0c4` | — | — | DATA | No | Yes |
