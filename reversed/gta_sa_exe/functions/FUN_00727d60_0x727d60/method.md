# Function: `FUN_00727d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727d60` |
| **Signature** | `undefined FUN_00727d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x727d60\n0x727e03"]
    BB1["Block 1\n0x727e20\n0x727fbd"]
    BB2["Block 2\n0x727fc3\n0x727fc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727d60 | 0x727e03 | 0 | 2 |
| 1 | 0x727e20 | 0x727fbd | 2 | 2 |
| 2 | 0x727fc3 | 0x727fc8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | int |
| parameter | param_3 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727d60["FUN_00727d60"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00727d60
    None_callee[""]
    FUN_00727d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00727d60 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00727d60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00727d60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00727d60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00727d60 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00727d60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727de8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727df5` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x727e3c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x727e62` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x727ef2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x727f16` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727fac` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x587850` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5878a1` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
