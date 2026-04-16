# Function: `FUN_0044d830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d830` |
| **Signature** | `undefined FUN_0044d830(void)` |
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
    BB0["Block 0\n0x44d830\n0x44d855"]
    BB1["Block 1\n0x44d857\n0x44d857"]
    BB2["Block 2\n0x44d85c\n0x44d87e"]
    BB3["Block 3\n0x44d880\n0x44d880"]
    BB4["Block 4\n0x44d885\n0x44d889"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d830 | 0x44d855 | 0 | 2 |
| 1 | 0x44d857 | 0x44d857 | 1 | 1 |
| 2 | 0x44d85c | 0x44d87e | 2 | 2 |
| 3 | 0x44d880 | 0x44d880 | 1 | 1 |
| 4 | 0x44d885 | 0x44d889 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 4 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044d830["FUN_0044d830"]
    FUN_0044eca0_caller["FUN_0044eca0"]
    FUN_0044eca0_caller --> FUN_0044d830
    FUN_0044e790_caller["FUN_0044e790"]
    FUN_0044e790_caller --> FUN_0044d830
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044d830 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044d830 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044eca0` | `—` | `0x44eca0` |
| `FUN_0044e790` | `—` | `0x44e790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44d841` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44d86c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44ecbd` | FUN_0044eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e7f8` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
