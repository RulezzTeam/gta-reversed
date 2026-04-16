# Function: `FUN_007282c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7282c0` |
| **Signature** | `undefined FUN_007282c0(void)` |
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
    BB0["Block 0\n0x7282c0\n0x728308"]
    BB1["Block 1\n0x728317\n0x728322"]
    BB2["Block 2\n0x72830a\n0x728315"]
    BB3["Block 3\n0x728325\n0x728345"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7282c0 | 0x728308 | 0 | 2 |
| 1 | 0x728317 | 0x728322 | 1 | 1 |
| 2 | 0x72830a | 0x728315 | 1 | 1 |
| 3 | 0x728325 | 0x728345 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007282c0["FUN_007282c0"]
    FUN_005746f0_caller["FUN_005746f0"]
    FUN_005746f0_caller --> FUN_007282c0
    FUN_00727420_callee["FUN_00727420"]
    FUN_007282c0 -->|"call"| FUN_00727420_callee
    None_callee[""]
    FUN_007282c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007282c0 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_007282c0 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_007282c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005746f0` | `—` | `0x5746f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727420` | `—` | `0x727420` | `0x7282fb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728312` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728322` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x728331` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72833f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5747e3` | FUN_005746f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5748f3` | FUN_005746f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
