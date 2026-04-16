# Function: `FUN_005f6da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6da0` |
| **Signature** | `undefined FUN_005f6da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6da0\n0x5f6dc7"]
    BB1["Block 1\n0x5f6dd0\n0x5f6dd4"]
    BB2["Block 2\n0x5f6dd6\n0x5f6dd8"]
    BB3["Block 3\n0x5f6dda\n0x5f6ddc"]
    BB4["Block 4\n0x5f6dde\n0x5f6df8"]
    BB5["Block 5\n0x5f6e09\n0x5f6e09"]
    BB6["Block 6\n0x5f6dfa\n0x5f6e07"]
    BB7["Block 7\n0x5f6e0b\n0x5f6e13"]
    BB8["Block 8\n0x5f6e16\n0x5f6e22"]
    BB9["Block 9\n0x5f6e24\n0x5f6e30"]
    BB10["Block 10\n0x5f6e32\n0x5f6e34"]
    BB11["Block 11\n0x5f6e36\n0x5f6e38"]
    BB12["Block 12\n0x5f6e3a\n0x5f6e54"]
    BB13["Block 13\n0x5f6e65\n0x5f6e65"]
    BB14["Block 14\n0x5f6e56\n0x5f6e63"]
    BB15["Block 15\n0x5f6e67\n0x5f6e6b"]
    BB16["Block 16\n0x5f6e71\n0x5f6e82"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6da0 | 0x5f6dc7 | 0 | 1 |
| 1 | 0x5f6dd0 | 0x5f6dd4 | 2 | 2 |
| 2 | 0x5f6dd6 | 0x5f6dd8 | 1 | 2 |
| 3 | 0x5f6dda | 0x5f6ddc | 1 | 2 |
| 4 | 0x5f6dde | 0x5f6df8 | 2 | 2 |
| 5 | 0x5f6e09 | 0x5f6e09 | 1 | 1 |
| 6 | 0x5f6dfa | 0x5f6e07 | 1 | 1 |
| 7 | 0x5f6e0b | 0x5f6e13 | 2 | 1 |
| 8 | 0x5f6e16 | 0x5f6e22 | 3 | 2 |
| 9 | 0x5f6e24 | 0x5f6e30 | 1 | 2 |
| 10 | 0x5f6e32 | 0x5f6e34 | 1 | 2 |
| 11 | 0x5f6e36 | 0x5f6e38 | 1 | 2 |
| 12 | 0x5f6e3a | 0x5f6e54 | 2 | 2 |
| 13 | 0x5f6e65 | 0x5f6e65 | 1 | 1 |
| 14 | 0x5f6e56 | 0x5f6e63 | 1 | 1 |
| 15 | 0x5f6e67 | 0x5f6e6b | 2 | 1 |
| 16 | 0x5f6e71 | 0x5f6e82 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 8 |
| `puVar1` | local | 6 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6da0["FUN_005f6da0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f6da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_005f6da0 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f6da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_005f6da0 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f6de0` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x5f6dfc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f6e3c` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x5f6e58` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c76c` | — | — | DATA | No | Yes |
