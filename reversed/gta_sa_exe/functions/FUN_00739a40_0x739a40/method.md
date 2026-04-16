# Function: `FUN_00739a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739a40` |
| **Signature** | `undefined FUN_00739a40(void)` |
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
    BB0["Block 0\n0x739a40\n0x739a4c"]
    BB1["Block 1\n0x739a50\n0x739a57"]
    BB2["Block 2\n0x739a59\n0x739a5c"]
    BB3["Block 3\n0x739a6b\n0x739a81"]
    BB4["Block 4\n0x739a83\n0x739a88"]
    BB5["Block 5\n0x739a92\n0x739ae2"]
    BB6["Block 6\n0x739ae4\n0x739ae8"]
    BB7["Block 7\n0x739aea\n0x739af8"]
    BB8["Block 8\n0x739a5e\n0x739a65"]
    BB9["Block 9\n0x739a67\n0x739a6a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739a40 | 0x739a4c | 0 | 1 |
| 1 | 0x739a50 | 0x739a57 | 2 | 2 |
| 2 | 0x739a59 | 0x739a5c | 1 | 2 |
| 3 | 0x739a6b | 0x739a81 | 1 | 2 |
| 4 | 0x739a83 | 0x739a88 | 1 | 1 |
| 5 | 0x739a92 | 0x739ae2 | 2 | 2 |
| 6 | 0x739ae4 | 0x739ae8 | 1 | 1 |
| 7 | 0x739aea | 0x739af8 | 2 | 0 |
| 8 | 0x739a5e | 0x739a65 | 2 | 2 |
| 9 | 0x739a67 | 0x739a6a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00739a40["FUN_00739a40"]
    FUN_00550080_caller["FUN_00550080"]
    FUN_00550080_caller --> FUN_00739a40
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00739a40 -->|"call"| FUN_004aa3f0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_00739a40 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00739a40 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00739a40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00550080` | `—` | `0x550080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x739a83` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x739ac3` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x739ad0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x739ae8` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 38 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5500e8` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
