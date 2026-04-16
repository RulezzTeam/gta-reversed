# Function: `FUN_0076b89b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b89b` |
| **Signature** | `undefined FUN_0076b89b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x76b89b\n0x76b900"]
    BB1["Block 1\n0x76b902\n0x76b90a"]
    BB2["Block 2\n0x76b90c\n0x76b90c"]
    BB3["Block 3\n0x76b90c\n0x76b90c"]
    BB4["Block 4\n0x76b90e\n0x76b90f"]
    BB5["Block 5\n0x76b911\n0x76b91a"]
    BB6["Block 6\n0x76b91b\n0x76b93f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b89b | 0x76b900 | 0 | 2 |
| 1 | 0x76b902 | 0x76b90a | 1 | 1 |
| 2 | 0x76b90c | 0x76b90c | 2 | 2 |
| 3 | 0x76b90c | 0x76b90c | 1 | 2 |
| 4 | 0x76b90e | 0x76b90f | 2 | 2 |
| 5 | 0x76b911 | 0x76b91a | 2 | 1 |
| 6 | 0x76b91b | 0x76b93f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 5 |
| `pcVar4` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e390, 8) |
| call_arg | callee: (ram, 0x76e3fd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x825a79, 8) |
| call_arg | callee: (ram, 0x82514c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x825a79, 8) |
| call_arg | callee: (ram, 0x825136, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x825136, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b89b["FUN_0076b89b"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_0076b89b
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0076b89b
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0076b89b
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0076b89b
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0076b89b
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0076b89b
    FUN_0076e390_callee["FUN_0076e390"]
    FUN_0076b89b -->|"call"| FUN_0076e390_callee
    FUN_0076e3fd_callee["FUN_0076e3fd"]
    FUN_0076b89b -->|"call"| FUN_0076e3fd_callee
    FUN_00825a79_callee["FUN_00825a79"]
    FUN_0076b89b -->|"call"| FUN_00825a79_callee
    __strdup_callee["__strdup"]
    FUN_0076b89b -->|"call"| __strdup_callee
    FUN_00825a79_callee["FUN_00825a79"]
    FUN_0076b89b -->|"call"| FUN_00825a79_callee
    __controlfp_callee["__controlfp"]
    FUN_0076b89b -->|"call"| __controlfp_callee
    __controlfp_callee["__controlfp"]
    FUN_0076b89b -->|"call"| __controlfp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e390` | `—` | `0x76e390` | `0x76b8a0` | No | No |  |
| `FUN_0076e3fd` | `—` | `0x76e3fd` | `0x76b8a8` | No | No |  |
| `FUN_00825a79` | `—` | `0x825a79` | `0x76b8e5` | No | No |  |
| `__strdup` | `—` | `0x82514c` | `0x76b8eb` | No | No |  |
| `FUN_00825a79` | `—` | `0x825a79` | `0x76b914` | No | No |  |
| `__controlfp` | `—` | `0x825136` | `0x76b91d` | No | No |  |
| `__controlfp` | `—` | `0x825136` | `0x76b932` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765373` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765428` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7654de` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765596` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76564f` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7652c8` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
