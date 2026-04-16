# Function: `FUN_00e3be40`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3be40` |
| **Signature** | `undefined FUN_00e3be40(void)` |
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
    BB0["Block 0\n0xe3be40\n0xe3bec8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3be40 | 0xe3bec8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 8 |
| `uStack_8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xe3c560, 8) |
| call_arg | callee: (ram, 0xe3c5f0, 8) |
| call_arg | callee: (ram, 0xe3c830, 8) |
| call_arg | callee: (ram, 0xe3c9a0, 8) |
| call_arg | callee: (ram, 0xe3c930, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3be40["FUN_00e3be40"]
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_00e3be40
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3be40
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_00e3be40
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_00e3be40 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_00e3be40 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_00e3be40 -->|"call"| FUN_00e3c5f0_callee
    FUN_00e3c830_callee["FUN_00e3c830"]
    FUN_00e3be40 -->|"call"| FUN_00e3c830_callee
    FUN_00e3c9a0_callee["FUN_00e3c9a0"]
    FUN_00e3be40 -->|"call"| FUN_00e3c9a0_callee
    FUN_00e3c930_callee["FUN_00e3c930"]
    FUN_00e3be40 -->|"call"| FUN_00e3c930_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3be40 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113da70` | `—` | `0x113da70` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0xe3be5f` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0xe3be73` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0xe3be7e` | No | No |  |
| `FUN_00e3c830` | `—` | `0xe3c830` | `0xe3be90` | No | No |  |
| `FUN_00e3c9a0` | `—` | `0xe3c9a0` | `0xe3be98` | No | No |  |
| `FUN_00e3c930` | `—` | `0xe3c930` | `0xe3bea0` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3beac` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113db12` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db44` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dbb3` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dbe5` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e7e6` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e816` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e8b2` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e8e4` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e975` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9a7` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113edcb` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113edf8` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
