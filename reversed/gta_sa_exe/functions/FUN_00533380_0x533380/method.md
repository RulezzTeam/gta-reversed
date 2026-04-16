# Function: `FUN_00533380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533380` |
| **Signature** | `undefined FUN_00533380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x533380\n0x53339e"]
    BB1["Block 1\n0x5333a0\n0x5333ae"]
    BB2["Block 2\n0x5333b0\n0x5333b7"]
    BB3["Block 3\n0x5333d8\n0x5333dd"]
    BB4["Block 4\n0x5333df\n0x5333ed"]
    BB5["Block 5\n0x5333f2\n0x53340b"]
    BB6["Block 6\n0x5333b9\n0x5333c0"]
    BB7["Block 7\n0x5333c2\n0x5333d5"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533380 | 0x53339e | 0 | 2 |
| 1 | 0x5333a0 | 0x5333ae | 2 | 2 |
| 2 | 0x5333b0 | 0x5333b7 | 1 | 2 |
| 3 | 0x5333d8 | 0x5333dd | 1 | 2 |
| 4 | 0x5333df | 0x5333ed | 1 | 1 |
| 5 | 0x5333f2 | 0x53340b | 2 | 0 |
| 6 | 0x5333b9 | 0x5333c0 | 2 | 2 |
| 7 | 0x5333c2 | 0x5333d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00533380["FUN_00533380"]
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00533380 -->|"call"| FUN_004c4c70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00533380 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00533380 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00533380 -->|"call"| FUN_0059c890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x5333a3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5333e1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5333ed` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5333fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473643` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
