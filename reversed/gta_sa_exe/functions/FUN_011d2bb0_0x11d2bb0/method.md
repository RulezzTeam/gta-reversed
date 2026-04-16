# Function: `FUN_011d2bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2bb0` |
| **Signature** | `undefined FUN_011d2bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2bb0\n0x11d2c45"]
    BB1["Block 1\n0x11d2c4b\n0x11d2c70"]
    BB2["Block 2\n0x11d2c76\n0x11d2c9b"]
    BB3["Block 3\n0x11d2ca1\n0x11d2cbd"]
    BB4["Block 4\n0x11d2cc3\n0x11d2ce2"]
    BB5["Block 5\n0x11d2ce8\n0x11d2d05"]
    BB6["Block 6\n0x11d2d07\n0x11d2d6c"]
    BB7["Block 7\n0x11d2d71\n0x11d2d75"]
    BB8["Block 8\n0x11d2d7b\n0x11d2d7f"]
    BB9["Block 9\n0x11d2d85\n0x11d2d9f"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2bb0 | 0x11d2c45 | 0 | 2 |
| 1 | 0x11d2c4b | 0x11d2c70 | 1 | 2 |
| 2 | 0x11d2c76 | 0x11d2c9b | 1 | 2 |
| 3 | 0x11d2ca1 | 0x11d2cbd | 1 | 2 |
| 4 | 0x11d2cc3 | 0x11d2ce2 | 1 | 2 |
| 5 | 0x11d2ce8 | 0x11d2d05 | 1 | 2 |
| 6 | 0x11d2d07 | 0x11d2d6c | 1 | 1 |
| 7 | 0x11d2d71 | 0x11d2d75 | 5 | 1 |
| 8 | 0x11d2d7b | 0x11d2d7f | 2 | 1 |
| 9 | 0x11d2d85 | 0x11d2d9f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 17 |
| `iStack_1c` | local | 20 |
| `iStack_28` | local | 20 |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 19 |
| `pvStack_10` | local | 19 |
| `uStack_14` | local | 20 |
| `uStack_20` | local | 20 |
| `uStack_24` | local | 18 |
| `uStack_2c` | local | 16 |
| `uStack_30` | local | 14 |
| `uStack_8` | local | 21 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x155794a, 4) |
| call_arg | callee: (ram, 0x155794a, 4) |
| call_arg | callee: (ram, 0x155794a, 4) |
| call_arg | callee: (ram, 0x155795a, 4) |
| call_arg | callee: (ram, 0x155795a, 4) |
| call_arg | callee: (ram, 0x155795a, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2bb0["FUN_011d2bb0"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d2bb0
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_011d2bb0 -->|"call"| FUN_012a5a40_callee
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_011d2bb0 -->|"call"| FUN_012a5a40_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_011d2bb0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_011d2bb0 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_011d2bb0 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_011d2bb0 -->|"call"| FUN_00d42820_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2bb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x11d2bf1` | No | No |  |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x11d2c04` | No | No |  |
| `(ram, 0x155794a, 4)` | `—` | `(ram, 0x155794a, 4)` | `0x11d2c3d` | Yes | No |  |
| `(ram, 0x155794a, 4)` | `—` | `(ram, 0x155794a, 4)` | `0x11d2c68` | Yes | No |  |
| `(ram, 0x155794a, 4)` | `—` | `(ram, 0x155794a, 4)` | `0x11d2c93` | Yes | No |  |
| `(ram, 0x155795a, 4)` | `—` | `(ram, 0x155795a, 4)` | `0x11d2cb5` | Yes | No |  |
| `(ram, 0x155795a, 4)` | `—` | `(ram, 0x155795a, 4)` | `0x11d2cda` | Yes | No |  |
| `(ram, 0x155795a, 4)` | `—` | `(ram, 0x155795a, 4)` | `0x11d2cfd` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d2d2a` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d2d51` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d2d57` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d2d6c` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11d2d75` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11d2d7f` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11d2d89` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3080` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30da` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
