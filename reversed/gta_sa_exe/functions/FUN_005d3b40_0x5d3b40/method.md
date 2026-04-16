# Function: `FUN_005d3b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3b40` |
| **Signature** | `undefined FUN_005d3b40(void)` |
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
    BB0["Block 0\n0x5d3b40\n0x5d3bcb"]
    BB1["Block 1\n0x5d3bd0\n0x5d3bdf"]
    BB2["Block 2\n0x5d3be1\n0x5d3be5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3b40 | 0x5d3bcb | 0 | 1 |
| 1 | 0x5d3bd0 | 0x5d3bdf | 2 | 2 |
| 2 | 0x5d3be1 | 0x5d3be5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55a070, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x558ec0, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3b40["FUN_005d3b40"]
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005d3b40 -->|"call"| FUN_00558e40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_005d3b40 -->|"call"| FUN_0055c180_callee
    FUN_0055a070_callee["FUN_0055a070"]
    FUN_005d3b40 -->|"call"| FUN_0055a070_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_00558ec0_callee["FUN_00558ec0"]
    FUN_005d3b40 -->|"call"| FUN_00558ec0_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3b40 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5d3b47` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x5d3b54` | No | No |  |
| `FUN_0055a070` | `—` | `0x55a070` | `0x5d3b60` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3b6f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3b7e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3b8d` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3b99` | No | No |  |
| `FUN_00558ec0` | `—` | `0x558ec0` | `0x5d3b9e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3baa` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3bb9` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3bd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1559` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
