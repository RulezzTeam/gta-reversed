# Function: `FUN_006433e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6433e0` |
| **Signature** | `undefined FUN_006433e0(void)` |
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
    BB0["Block 0\n0x6433e0\n0x643426"]
    BB1["Block 1\n0x643436\n0x643436"]
    BB2["Block 2\n0x643428\n0x643434"]
    BB3["Block 3\n0x643438\n0x643477"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6433e0 | 0x643426 | 0 | 2 |
| 1 | 0x643436 | 0x643436 | 1 | 1 |
| 2 | 0x643428 | 0x643434 | 1 | 1 |
| 3 | 0x643438 | 0x643477 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| call_arg | callee: (ram, 0x63a040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006433e0["FUN_006433e0"]
    FUN_006439c0_caller["FUN_006439c0"]
    FUN_006439c0_caller --> FUN_006433e0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006433e0 -->|"call"| FUN_0061a3b0_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_006433e0 -->|"call"| thunk_FUN_00409aed_callee
    FUN_0063a040_callee["FUN_0063a040"]
    FUN_006433e0 -->|"call"| FUN_0063a040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006439c0` | `—` | `0x6439c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6433fe` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x64341a` | No | Yes | FUN_00409aed |
| `FUN_0063a040` | `—` | `0x63a040` | `0x64342f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643a11` | FUN_006439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4977d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472b58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
