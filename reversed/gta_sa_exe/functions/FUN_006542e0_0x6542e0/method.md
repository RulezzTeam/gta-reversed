# Function: `FUN_006542e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6542e0` |
| **Signature** | `undefined FUN_006542e0(void)` |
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
    BB0["Block 0\n0x6542e0\n0x654300"]
    BB1["Block 1\n0x654302\n0x65431a"]
    BB2["Block 2\n0x65434f\n0x654360"]
    BB3["Block 3\n0x65431c\n0x65434c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6542e0 | 0x654300 | 0 | 2 |
| 1 | 0x654302 | 0x65431a | 1 | 2 |
| 2 | 0x65434f | 0x654360 | 2 | 0 |
| 3 | 0x65431c | 0x65434c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x671510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006542e0["FUN_006542e0"]
    FUN_00656b70_caller["FUN_00656b70"]
    FUN_00656b70_caller --> FUN_006542e0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006542e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00671510_callee["FUN_00671510"]
    FUN_006542e0 -->|"call"| FUN_00671510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00656b70` | `—` | `0x656b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654304` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x654338` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656b98` | FUN_00656b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6583f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
