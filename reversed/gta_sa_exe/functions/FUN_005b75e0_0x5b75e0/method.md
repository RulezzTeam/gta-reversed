# Function: `FUN_005b75e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b75e0` |
| **Signature** | `undefined FUN_005b75e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5b75e0\n0x5b760f"]
    BB1["Block 1\n0x5b7611\n0x5b761e"]
    BB2["Block 2\n0x5b7620\n0x5b7630"]
    BB3["Block 3\n0x5b7632\n0x5b763c"]
    BB4["Block 4\n0x5b763f\n0x5b764c"]
    BB5["Block 5\n0x5b7659\n0x5b7669"]
    BB6["Block 6\n0x5b764e\n0x5b7658"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b75e0 | 0x5b760f | 0 | 2 |
| 1 | 0x5b7611 | 0x5b761e | 1 | 1 |
| 2 | 0x5b7620 | 0x5b7630 | 2 | 2 |
| 3 | 0x5b7632 | 0x5b763c | 1 | 1 |
| 4 | 0x5b763f | 0x5b764c | 2 | 2 |
| 5 | 0x5b7659 | 0x5b7669 | 1 | 0 |
| 6 | 0x5b764e | 0x5b7658 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b75e0["FUN_005b75e0"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b75e0
    _sscanf_callee["_sscanf"]
    FUN_005b75e0 -->|"call"| _sscanf_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b75e0 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005b75e0 -->|"call"| FUN_00731c80_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b75e0 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005b75e0 -->|"call"| FUN_00731c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b75f8` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5b7602` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5b7616` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5b7625` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5b7637` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 44 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b86c5` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
