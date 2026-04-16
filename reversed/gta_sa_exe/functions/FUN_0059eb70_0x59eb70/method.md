# Function: `FUN_0059eb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eb70` |
| **Signature** | `undefined FUN_0059eb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x59eb70\n0x59eba4"]
    BB1["Block 1\n0x59eba6\n0x59ebb2"]
    BB2["Block 2\n0x59ebbb\n0x59ebbe"]
    BB3["Block 3\n0x59ebb4\n0x59ebb9"]
    BB4["Block 4\n0x59ebc3\n0x59ebcf"]
    BB5["Block 5\n0x59ebd1\n0x59ebe2"]
    BB6["Block 6\n0x59ebe8\n0x59ebed"]
    BB7["Block 7\n0x59ebe4\n0x59ebe6"]
    BB8["Block 8\n0x59ebef\n0x59ebf4"]
    BB9["Block 9\n0x59ebf6\n0x59ec23"]
    BB10["Block 10\n0x59ec27\n0x59ec36"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eb70 | 0x59eba4 | 0 | 2 |
| 1 | 0x59eba6 | 0x59ebb2 | 1 | 2 |
| 2 | 0x59ebbb | 0x59ebbe | 1 | 1 |
| 3 | 0x59ebb4 | 0x59ebb9 | 1 | 1 |
| 4 | 0x59ebc3 | 0x59ebcf | 3 | 2 |
| 5 | 0x59ebd1 | 0x59ebe2 | 1 | 2 |
| 6 | 0x59ebe8 | 0x59ebed | 1 | 1 |
| 7 | 0x59ebe4 | 0x59ebe6 | 1 | 1 |
| 8 | 0x59ebef | 0x59ebf4 | 2 | 2 |
| 9 | 0x59ebf6 | 0x59ec23 | 1 | 1 |
| 10 | 0x59ec27 | 0x59ec36 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x533ed0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x533fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059eb70["FUN_0059eb70"]
    FUN_00614670_caller["FUN_00614670"]
    FUN_00614670_caller --> FUN_0059eb70
    FUN_00533ed0_callee["FUN_00533ed0"]
    FUN_0059eb70 -->|"call"| FUN_00533ed0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059eb70 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_0059eb70 -->|"call"| FUN_0054ef40_callee
    FUN_00533fb0_callee["FUN_00533fb0"]
    FUN_0059eb70 -->|"call"| FUN_00533fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614670` | `—` | `0x614670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00533ed0` | `—` | `0x533ed0` | `0x59eb93` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59ebb4` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x59ebbe` | No | No |  |
| `FUN_00533fb0` | `—` | `0x533fb0` | `0x59ebc5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 62 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61469b` | FUN_00614670 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
