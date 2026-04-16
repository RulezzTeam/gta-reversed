# Function: `FUN_0066b6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b6c0` |
| **Signature** | `undefined FUN_0066b6c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x66b6c0\n0x66b6e3"]
    BB1["Block 1\n0x66b6e5\n0x66b6ef"]
    BB2["Block 2\n0x66b6f1\n0x66b6f1"]
    BB3["Block 3\n0x66b6fb\n0x66b6ff"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b6c0 | 0x66b6e3 | 0 | 2 |
| 1 | 0x66b6e5 | 0x66b6ef | 1 | 2 |
| 2 | 0x66b6f1 | 0x66b6f1 | 1 | 1 |
| 3 | 0x66b6fb | 0x66b6ff | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5efe20, 8) |
| call_arg | callee: (ram, 0x5eb590, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b6c0["FUN_0066b6c0"]
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_0066b6c0 -->|"call"| FUN_005ee190_callee
    FUN_005efe20_callee["FUN_005efe20"]
    FUN_0066b6c0 -->|"call"| FUN_005efe20_callee
    FUN_005eb590_callee["FUN_005eb590"]
    FUN_0066b6c0 -->|"call"| FUN_005eb590_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x66b6cd` | No | No |  |
| `FUN_005efe20` | `—` | `0x5efe20` | `0x66b6d4` | No | No |  |
| `FUN_005eb590` | `—` | `0x5eb590` | `0x66b6e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ff5c` | — | — | DATA | No | Yes |
