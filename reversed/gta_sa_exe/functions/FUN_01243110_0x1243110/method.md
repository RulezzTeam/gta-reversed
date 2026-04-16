# Function: `FUN_01243110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243110` |
| **Signature** | `undefined FUN_01243110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1243110\n0x124318a"]
    BB1["Block 1\n0x124318c\n0x124319c"]
    BB2["Block 2\n0x12431a1\n0x12431b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243110 | 0x124318a | 0 | 2 |
| 1 | 0x124318c | 0x124319c | 1 | 1 |
| 2 | 0x12431a1 | 0x12431b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 11 |
| `uStack_8` | local | 12 |
| `uVar2` | local | 1 |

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
| call_arg | callee: (ram, 0x12433d0, 8) |
| call_arg | callee: (ram, 0x1243770, 8) |
| call_arg | callee: (ram, 0x12437a0, 8) |
| call_arg | callee: (ram, 0x1243810, 8) |
| call_arg | callee: (ram, 0xe3d3b0, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243110["FUN_01243110"]
    FUN_01243070_caller["FUN_01243070"]
    FUN_01243070_caller --> FUN_01243110
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_01243110 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_01243110 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_01243110 -->|"call"| FUN_00e3c5f0_callee
    FUN_012433d0_callee["FUN_012433d0"]
    FUN_01243110 -->|"call"| FUN_012433d0_callee
    FUN_01243770_callee["FUN_01243770"]
    FUN_01243110 -->|"call"| FUN_01243770_callee
    FUN_012437a0_callee["FUN_012437a0"]
    FUN_01243110 -->|"call"| FUN_012437a0_callee
    FUN_01243810_callee["FUN_01243810"]
    FUN_01243110 -->|"call"| FUN_01243810_callee
    FUN_00e3d3b0_callee["FUN_00e3d3b0"]
    FUN_01243110 -->|"call"| FUN_00e3d3b0_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_01243110 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243070` | `—` | `0x1243070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0x124312f` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0x1243143` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0x124314e` | No | No |  |
| `FUN_012433d0` | `—` | `0x12433d0` | `0x1243160` | No | No |  |
| `FUN_01243770` | `—` | `0x1243770` | `0x124316c` | No | No |  |
| `FUN_012437a0` | `—` | `0x12437a0` | `0x1243174` | No | No |  |
| `FUN_01243810` | `—` | `0x1243810` | `0x1243180` | No | No |  |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` | `0x1243193` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0x124319c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12430d5` | FUN_01243070 | — | UNCONDITIONAL_CALL | Yes | Yes |
