# Function: `FUN_00607140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607140` |
| **Signature** | `undefined FUN_00607140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x607140\n0x6071fa"]
    BB1["Block 1\n0x607200\n0x607200"]
    BB2["Block 2\n0x607202\n0x607226"]
    BB3["Block 3\n0x60722c\n0x60722c"]
    BB4["Block 4\n0x60722e\n0x6072b5"]
    BB5["Block 5\n0x6072b7\n0x6072ba"]
    BB6["Block 6\n0x6072bc\n0x6072cd"]
    BB7["Block 7\n0x6072d3\n0x6072fb"]
    BB8["Block 8\n0x60722c\n0x60722c"]
    BB9["Block 9\n0x607200\n0x607200"]
    BB0 -->|"fallthrough"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607140 | 0x6071fa | 0 | 1 |
| 1 | 0x607200 | 0x607200 | 2 | 2 |
| 2 | 0x607202 | 0x607226 | 1 | 1 |
| 3 | 0x60722c | 0x60722c | 2 | 2 |
| 4 | 0x60722e | 0x6072b5 | 1 | 2 |
| 5 | 0x6072b7 | 0x6072ba | 1 | 2 |
| 6 | 0x6072bc | 0x6072cd | 1 | 1 |
| 7 | 0x6072d3 | 0x6072fb | 3 | 0 |
| 8 | 0x60722c | 0x60722c | 1 | 1 |
| 9 | 0x607200 | 0x607200 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 6 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6816a0, 8) |
| call_arg | callee: (ram, 0x4c3e80, 8) |
| call_arg | callee: (ram, 0x4ab340, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000128, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000144, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000148, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00607140["FUN_00607140"]
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00607140
    FUN_006816a0_callee["FUN_006816a0"]
    FUN_00607140 -->|"call"| FUN_006816a0_callee
    FUN_004c3e80_callee["FUN_004c3e80"]
    FUN_00607140 -->|"call"| FUN_004c3e80_callee
    FUN_004ab340_callee["FUN_004ab340"]
    FUN_00607140 -->|"call"| FUN_004ab340_callee
    FUN_00605300_callee["FUN_00605300"]
    FUN_00607140 -->|"call"| FUN_00605300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8030` | `—` | `0x5e8030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006816a0` | `—` | `0x6816a0` | `0x60716a` | No | No |  |
| `FUN_004c3e80` | `—` | `0x4c3e80` | `0x607179` | No | No |  |
| `FUN_004ab340` | `—` | `0x4ab340` | `0x607187` | No | No |  |
| `FUN_00605300` | `—` | `0x605300` | `0x607287` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e849a` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
