# Function: `FUN_0060d5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d5b0` |
| **Signature** | `undefined FUN_0060d5b0(void)` |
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
    BB0["Block 0\n0x60d5b0\n0x60d622"]
    BB1["Block 1\n0x60d624\n0x60d625"]
    BB2["Block 2\n0x60d62a\n0x60d64d"]
    BB3["Block 3\n0x60d653\n0x60d6e8"]
    BB4["Block 4\n0x60d6ef\n0x60d77e"]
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
| 0 | 0x60d5b0 | 0x60d622 | 0 | 2 |
| 1 | 0x60d624 | 0x60d625 | 1 | 1 |
| 2 | 0x60d62a | 0x60d64d | 2 | 2 |
| 3 | 0x60d653 | 0x60d6e8 | 1 | 1 |
| 4 | 0x60d6ef | 0x60d77e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 17 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8030, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571880, 8) |
| call_arg | callee: (ram, 0x5e4880, 8) |
| call_arg | callee: (ram, 0x60cd20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x5fb800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fbb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fb9c0, 8) |
| call_arg | callee: (ram, 0x5fc7e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e68d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d5b0["FUN_0060d5b0"]
    FUN_0156ed70_caller["FUN_0156ed70"]
    FUN_0156ed70_caller --> FUN_0060d5b0
    FUN_0060d790_caller["FUN_0060d790"]
    FUN_0060d790_caller --> FUN_0060d5b0
    FUN_005d2d70_caller["FUN_005d2d70"]
    FUN_005d2d70_caller --> FUN_0060d5b0
    FUN_005e8030_callee["FUN_005e8030"]
    FUN_0060d5b0 -->|"call"| FUN_005e8030_callee
    FUN_00571880_callee["FUN_00571880"]
    FUN_0060d5b0 -->|"call"| FUN_00571880_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_0060d5b0 -->|"call"| FUN_005e4880_callee
    FUN_0060cd20_callee["FUN_0060cd20"]
    FUN_0060d5b0 -->|"call"| FUN_0060cd20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0060d5b0 -->|"call"| FUN_00571a00_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0060d5b0 -->|"call"| FUN_005e4500_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0060d5b0 -->|"call"| FUN_004d3990_callee
    FUN_005fb800_callee["FUN_005fb800"]
    FUN_0060d5b0 -->|"call"| FUN_005fb800_callee
    FUN_005fbb70_callee["FUN_005fbb70"]
    FUN_0060d5b0 -->|"call"| FUN_005fbb70_callee
    FUN_005fb9c0_callee["FUN_005fb9c0"]
    FUN_0060d5b0 -->|"call"| FUN_005fb9c0_callee
    FUN_005fc7e0_callee["FUN_005fc7e0"]
    FUN_0060d5b0 -->|"call"| FUN_005fc7e0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0060d5b0 -->|"call"| FUN_00559af0_callee
    FUN_004e68d0_callee["FUN_004e68d0"]
    FUN_0060d5b0 -->|"call"| FUN_004e68d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_0060d790` | `—` | `0x60d790` |
| `FUN_005d2d70` | `—` | `0x5d2d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e8030` | `—` | `0x5e8030` | `0x60d5d1` | No | No |  |
| `FUN_00571880` | `—` | `0x571880` | `0x60d5fa` | No | No |  |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x60d603` | No | No |  |
| `FUN_0060cd20` | `—` | `0x60cd20` | `0x60d60f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60d625` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x60d634` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x60d63e` | No | No |  |
| `FUN_005fb800` | `—` | `0x5fb800` | `0x60d659` | No | No |  |
| `FUN_005fbb70` | `—` | `0x5fbb70` | `0x60d678` | No | No |  |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` | `0x60d6a9` | No | No |  |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` | `0x60d6c3` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x60d6f1` | No | No |  |
| `FUN_004e68d0` | `—` | `0x4e68d0` | `0x60d72e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2e07` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ee42` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d7ce` | FUN_0060d790 | — | UNCONDITIONAL_CALL | Yes | Yes |
