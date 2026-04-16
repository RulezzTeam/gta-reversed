# Function: `FUN_0061ad10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ad10` |
| **Signature** | `undefined FUN_0061ad10(void)` |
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
    BB0["Block 0\n0x61ad10\n0x61ad96"]
    BB1["Block 1\n0x61ad98\n0x61ada0"]
    BB2["Block 2\n0x61ada2\n0x61adad"]
    BB3["Block 3\n0x61adb0\n0x61adb8"]
    BB4["Block 4\n0x61adba\n0x61adeb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ad10 | 0x61ad96 | 0 | 1 |
| 1 | 0x61ad98 | 0x61ada0 | 2 | 2 |
| 2 | 0x61ada2 | 0x61adad | 1 | 1 |
| 3 | 0x61adb0 | 0x61adb8 | 2 | 2 |
| 4 | 0x61adba | 0x61adeb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | byte |
| parameter | param_7 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d42f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061ad10["FUN_0061ad10"]
    FUN_0061b890_caller["FUN_0061b890"]
    FUN_0061b890_caller --> FUN_0061ad10
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061ad10 -->|"call"| FUN_0061a390_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_0061ad10 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d42f0_callee["FUN_004d42f0"]
    FUN_0061ad10 -->|"call"| FUN_004d42f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061b890` | `—` | `0x61b890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61ad30` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x61adbb` | No | Yes | FUN_004017fa |
| `FUN_004d42f0` | `—` | `0x4d42f0` | `0x61adc2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b8f8` | FUN_0061b890 | — | UNCONDITIONAL_CALL | Yes | Yes |
