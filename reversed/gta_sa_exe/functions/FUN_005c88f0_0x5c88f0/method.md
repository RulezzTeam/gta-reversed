# Function: `FUN_005c88f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c88f0` |
| **Signature** | `undefined FUN_005c88f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5c88f0\n0x5c8904"]
    BB1["Block 1\n0x5c8906\n0x5c891b"]
    BB2["Block 2\n0x5c891d\n0x5c892b"]
    BB3["Block 3\n0x5c892e\n0x5c8942"]
    BB4["Block 4\n0x5c8944\n0x5c8952"]
    BB5["Block 5\n0x5c8955\n0x5c8958"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c88f0 | 0x5c8904 | 0 | 2 |
| 1 | 0x5c8906 | 0x5c891b | 1 | 2 |
| 2 | 0x5c891d | 0x5c892b | 1 | 1 |
| 3 | 0x5c892e | 0x5c8942 | 3 | 2 |
| 4 | 0x5c8944 | 0x5c8952 | 1 | 1 |
| 5 | 0x5c8955 | 0x5c8958 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823674, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x823e86, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c88f0["FUN_005c88f0"]
    _fwrite_callee["_fwrite"]
    FUN_005c88f0 -->|"call"| _fwrite_callee
    None_callee[""]
    FUN_005c88f0 --->|"indirect"| None_callee
    _fflush_callee["_fflush"]
    FUN_005c88f0 -->|"call"| _fflush_callee
    None_callee[""]
    FUN_005c88f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fwrite` | `—` | `0x823674` | `0x5c8911` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8929` | Yes | No |  |
| `_fflush` | `—` | `0x823e86` | `0x5c8932` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8950` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c8991` | FUN_005c8960 | — | DATA | No | Yes |
