# Function: `FUN_0113e520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e520` |
| **Signature** | `undefined FUN_0113e520(void)` |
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
    BB0["Block 0\n0x113e520\n0x113e5a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e520 | 0x113e5a3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bdb0, 8) |
| call_arg | callee: (ram, 0x113e5b0, 8) |
| call_arg | callee: (ram, 0x113e5b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e520["FUN_0113e520"]
    FUN_0113e430_caller["FUN_0113e430"]
    FUN_0113e430_caller --> FUN_0113e520
    FUN_00e3bdb0_callee["FUN_00e3bdb0"]
    FUN_0113e520 -->|"call"| FUN_00e3bdb0_callee
    FUN_0113e5b0_callee["FUN_0113e5b0"]
    FUN_0113e520 -->|"call"| FUN_0113e5b0_callee
    FUN_0113e5b0_callee["FUN_0113e5b0"]
    FUN_0113e520 -->|"call"| FUN_0113e5b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e430` | `—` | `0x113e430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` | `0x113e547` | No | No |  |
| `FUN_0113e5b0` | `—` | `0x113e5b0` | `0x113e561` | No | No |  |
| `FUN_0113e5b0` | `—` | `0x113e5b0` | `0x113e576` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e4a2` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
