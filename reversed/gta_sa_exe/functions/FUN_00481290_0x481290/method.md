# Function: `FUN_00481290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481290` |
| **Signature** | `undefined FUN_00481290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x481290\n0x48129d"]
    BB1["Block 1\n0x4812a0\n0x4812a4"]
    BB2["Block 2\n0x4812a6\n0x4812b8"]
    BB3["Block 3\n0x4812bb\n0x4812bf"]
    BB4["Block 4\n0x4812c1\n0x4812c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481290 | 0x48129d | 0 | 1 |
| 1 | 0x4812a0 | 0x4812a4 | 2 | 2 |
| 2 | 0x4812a6 | 0x4812b8 | 1 | 1 |
| 3 | 0x4812bb | 0x4812bf | 2 | 2 |
| 4 | 0x4812c1 | 0x4812c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403ec0, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00481290["FUN_00481290"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00481290
    FUN_00403ec0_callee["FUN_00403ec0"]
    FUN_00481290 -->|"call"| FUN_00403ec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403ec0` | `—` | `0x403ec0` | `0x4812aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c59e` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
