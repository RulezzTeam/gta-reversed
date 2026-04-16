# Function: `FUN_004c8900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8900` |
| **Signature** | `undefined FUN_004c8900(void)` |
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
    BB0["Block 0\n0x4c8900\n0x4c8916"]
    BB1["Block 1\n0x4c8918\n0x4c8966"]
    BB2["Block 2\n0x4c8969\n0x4c896c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8900 | 0x4c8916 | 0 | 2 |
| 1 | 0x4c8918 | 0x4c8966 | 1 | 1 |
| 2 | 0x4c8969 | 0x4c896c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5b40, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8900["FUN_004c8900"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c8900
    FUN_005d5b40_callee["FUN_005d5b40"]
    FUN_004c8900 -->|"call"| FUN_005d5b40_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_004c8900 -->|"call"| FUN_007f0410_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_004c8900 -->|"call"| FUN_007f1fd0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_004c8900 -->|"call"| FUN_007f0910_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_004c8900 -->|"call"| FUN_007f0990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d5b40` | `—` | `0x5d5b40` | `0x4c8907` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x4c8930` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x4c894a` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x4c8956` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x4c8961` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9631` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
