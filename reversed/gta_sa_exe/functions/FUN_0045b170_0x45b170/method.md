# Function: `FUN_0045b170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b170` |
| **Signature** | `undefined FUN_0045b170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x45b170\n0x45b199"]
    BB1["Block 1\n0x45b258\n0x45b264"]
    BB2["Block 2\n0x45b19f\n0x45b256"]
    BB3["Block 3\n0x45b267\n0x45b26d"]
    BB4["Block 4\n0x45b371\n0x45b37e"]
    BB5["Block 5\n0x45b273\n0x45b36f"]
    BB6["Block 6\n0x45b381\n0x45b391"]
    BB7["Block 7\n0x45b397\n0x45b39e"]
    BB8["Block 8\n0x45b3a4\n0x45b4b2"]
    BB9["Block 9\n0x45b4b3\n0x45b4c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b170 | 0x45b199 | 0 | 2 |
| 1 | 0x45b258 | 0x45b264 | 1 | 1 |
| 2 | 0x45b19f | 0x45b256 | 1 | 1 |
| 3 | 0x45b267 | 0x45b26d | 2 | 2 |
| 4 | 0x45b371 | 0x45b37e | 1 | 1 |
| 5 | 0x45b273 | 0x45b36f | 1 | 1 |
| 6 | 0x45b381 | 0x45b391 | 2 | 2 |
| 7 | 0x45b397 | 0x45b39e | 1 | 2 |
| 8 | 0x45b3a4 | 0x45b4b2 | 1 | 0 |
| 9 | 0x45b4b3 | 0x45b4c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 4 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 13 |
| `param_2` | param | 13 |
| `puVar1` | local | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6910, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000277, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000287, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000263, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000026f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002a7, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002b3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000028b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000297, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d69a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002cb, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045b170["FUN_0045b170"]
    FUN_0045c940_caller["FUN_0045c940"]
    FUN_0045c940_caller --> FUN_0045b170
    FUN_004d6910_callee["FUN_004d6910"]
    FUN_0045b170 -->|"call"| FUN_004d6910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_004d69a0_callee["FUN_004d69a0"]
    FUN_0045b170 -->|"call"| FUN_004d69a0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b170 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045c940` | `—` | `0x45c940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6910` | `—` | `0x4d6910` | `0x45b187` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b1f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b248` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b2c8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b31d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b361` | No | No |  |
| `FUN_004d69a0` | `—` | `0x4d69a0` | `0x45b385` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b3f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b44a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b49f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ca4b` | FUN_0045c940 | — | UNCONDITIONAL_CALL | Yes | Yes |
