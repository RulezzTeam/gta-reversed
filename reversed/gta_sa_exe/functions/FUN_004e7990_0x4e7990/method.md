# Function: `FUN_004e7990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7990` |
| **Signature** | `undefined FUN_004e7990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7990\n0x4e79c7"]
    BB1["Block 1\n0x4e79cd\n0x4e79ec"]
    BB2["Block 2\n0x4e79f2\n0x4e7a22"]
    BB3["Block 3\n0x4e7a24\n0x4e7a3c"]
    BB4["Block 4\n0x4e7a3e\n0x4e7a4a"]
    BB5["Block 5\n0x4e7a4b\n0x4e7a5f"]
    BB6["Block 6\n0x4e7a61\n0x4e7a61"]
    BB7["Block 7\n0x4e7a66\n0x4e7a71"]
    BB8["Block 8\n0x4e7a77\n0x4e7a7d"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7990 | 0x4e79c7 | 0 | 2 |
| 1 | 0x4e79cd | 0x4e79ec | 1 | 2 |
| 2 | 0x4e79f2 | 0x4e7a22 | 1 | 2 |
| 3 | 0x4e7a24 | 0x4e7a3c | 1 | 2 |
| 4 | 0x4e7a3e | 0x4e7a4a | 1 | 0 |
| 5 | 0x4e7a4b | 0x4e7a5f | 1 | 2 |
| 6 | 0x4e7a61 | 0x4e7a61 | 1 | 1 |
| 7 | 0x4e7a66 | 0x4e7a71 | 2 | 1 |
| 8 | 0x4e7a77 | 0x4e7a7d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 6 |
| `uStack_11c` | local | 6 |
| `uStack_120` | local | 5 |
| `uStack_124` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x818970, 8) |
| call_arg | callee: (ram, 0x81daa0, 8) |
| call_arg | callee: (ram, 0x81b680, 8) |
| call_arg | callee: (ram, 0x81ab80, 8) |
| call_arg | callee: (ram, 0x81a9e0, 8) |
| call_arg | callee: (ram, 0x81bc60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x81a0e0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e7990["FUN_004e7990"]
    FUN_00818970_callee["FUN_00818970"]
    FUN_004e7990 -->|"call"| FUN_00818970_callee
    FUN_0081daa0_callee["FUN_0081daa0"]
    FUN_004e7990 -->|"call"| FUN_0081daa0_callee
    FUN_0081b680_callee["FUN_0081b680"]
    FUN_004e7990 -->|"call"| FUN_0081b680_callee
    FUN_0081ab80_callee["FUN_0081ab80"]
    FUN_004e7990 -->|"call"| FUN_0081ab80_callee
    FUN_0081a9e0_callee["FUN_0081a9e0"]
    FUN_004e7990 -->|"call"| FUN_0081a9e0_callee
    FUN_0081bc60_callee["FUN_0081bc60"]
    FUN_004e7990 -->|"call"| FUN_0081bc60_callee
    FUN_0081a0e0_callee["FUN_0081a0e0"]
    FUN_004e7990 -->|"call"| FUN_0081a0e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00818970` | `—` | `0x818970` | `0x4e79ad` | No | No |  |
| `FUN_0081daa0` | `—` | `0x81daa0` | `0x4e79bc` | No | No |  |
| `FUN_0081b680` | `—` | `0x81b680` | `0x4e79e1` | No | No |  |
| `FUN_0081ab80` | `—` | `0x81ab80` | `0x4e7a0b` | No | No |  |
| `FUN_0081a9e0` | `—` | `0x81a9e0` | `0x4e7a17` | No | No |  |
| `FUN_0081bc60` | `—` | `0x81bc60` | `0x4e7a32` | No | No |  |
| `FUN_0081a0e0` | `—` | `0x81a0e0` | `0x4e7a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7cca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
