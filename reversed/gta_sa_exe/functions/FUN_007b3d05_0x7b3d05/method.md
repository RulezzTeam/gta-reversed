# Function: `FUN_007b3d05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3d05` |
| **Signature** | `undefined FUN_007b3d05(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3d05\n0x7b3d19"]
    BB1["Block 1\n0x7b3d1b\n0x7b3d21"]
    BB2["Block 2\n0x7b3d23\n0x7b3d40"]
    BB3["Block 3\n0x7b3d42\n0x7b3d43"]
    BB4["Block 4\n0x7b3d59\n0x7b3d59"]
    BB5["Block 5\n0x7b3d45\n0x7b3d46"]
    BB6["Block 6\n0x7b3d52\n0x7b3d57"]
    BB7["Block 7\n0x7b3d48\n0x7b3d49"]
    BB8["Block 8\n0x7b3d4b\n0x7b3d50"]
    BB9["Block 9\n0x7b3d5e\n0x7b3d61"]
    BB10["Block 10\n0x7b3d66\n0x7b3d66"]
    BB11["Block 11\n0x7b3d68\n0x7b3d6a"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3d05 | 0x7b3d19 | 0 | 2 |
| 1 | 0x7b3d1b | 0x7b3d21 | 1 | 2 |
| 2 | 0x7b3d23 | 0x7b3d40 | 1 | 2 |
| 3 | 0x7b3d42 | 0x7b3d43 | 1 | 2 |
| 4 | 0x7b3d59 | 0x7b3d59 | 1 | 1 |
| 5 | 0x7b3d45 | 0x7b3d46 | 1 | 2 |
| 6 | 0x7b3d52 | 0x7b3d57 | 1 | 1 |
| 7 | 0x7b3d48 | 0x7b3d49 | 1 | 2 |
| 8 | 0x7b3d4b | 0x7b3d50 | 1 | 1 |
| 9 | 0x7b3d5e | 0x7b3d61 | 5 | 1 |
| 10 | 0x7b3d66 | 0x7b3d66 | 2 | 1 |
| 11 | 0x7b3d68 | 0x7b3d6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3cdc, 8) |
| call_arg | callee: (ram, 0x7b3cdc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b3d05["FUN_007b3d05"]
    FUN_007b3cdc_callee["FUN_007b3cdc"]
    FUN_007b3d05 -->|"call"| FUN_007b3cdc_callee
    FUN_007b3cdc_callee["FUN_007b3cdc"]
    FUN_007b3d05 -->|"call"| FUN_007b3cdc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3cdc` | `—` | `0x7b3cdc` | `0x7b3d12` | No | No |  |
| `FUN_007b3cdc` | `—` | `0x7b3cdc` | `0x7b3d61` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807d8` | — | — | DATA | No | Yes |
| `0x8816d0` | — | — | DATA | No | Yes |
| `0x881b58` | — | — | DATA | No | Yes |
| `0x882270` | — | — | DATA | No | Yes |
