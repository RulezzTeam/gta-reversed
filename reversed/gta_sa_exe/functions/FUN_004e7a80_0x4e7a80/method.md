# Function: `FUN_004e7a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7a80` |
| **Signature** | `undefined FUN_004e7a80(void)` |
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
    BB0["Block 0\n0x4e7a80\n0x4e7aa6"]
    BB1["Block 1\n0x4e7aac\n0x4e7acd"]
    BB2["Block 2\n0x4e7b1d\n0x4e7b1d"]
    BB3["Block 3\n0x4e7acf\n0x4e7b1b"]
    BB4["Block 4\n0x4e7b1f\n0x4e7b4c"]
    BB5["Block 5\n0x4e7b50\n0x4e7b56"]
    BB6["Block 6\n0x4e7b58\n0x4e7b5e"]
    BB7["Block 7\n0x4e7b61\n0x4e7b63"]
    BB8["Block 8\n0x4e7b65\n0x4e7b6b"]
    BB9["Block 9\n0x4e7b6e\n0x4e7b74"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7a80 | 0x4e7aa6 | 0 | 2 |
| 1 | 0x4e7aac | 0x4e7acd | 1 | 2 |
| 2 | 0x4e7b1d | 0x4e7b1d | 1 | 1 |
| 3 | 0x4e7acf | 0x4e7b1b | 1 | 1 |
| 4 | 0x4e7b1f | 0x4e7b4c | 2 | 1 |
| 5 | 0x4e7b50 | 0x4e7b56 | 2 | 2 |
| 6 | 0x4e7b58 | 0x4e7b5e | 1 | 1 |
| 7 | 0x4e7b61 | 0x4e7b63 | 2 | 2 |
| 8 | 0x4e7b65 | 0x4e7b6b | 1 | 1 |
| 9 | 0x4e7b6e | 0x4e7b74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 1 |
| `puStack_4` | local | 16 |
| `sVar1` | local | 6 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x818db0, 8) |
| call_arg | callee: (ram, 0x81a300, 8) |
| call_arg | callee: (ram, 0x819860, 8) |
| call_arg | callee: (ram, 0x818db0, 8) |
| call_arg | callee: (ram, 0x81c600, 8) |
| call_arg | callee: (ram, 0x8192b0, 8) |
| call_arg | callee: (ram, 0x818f90, 8) |
| call_arg | callee: (ram, 0x818e70, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x818d70, 8) |
| call_arg | callee: (ram, 0x819390, 8) |
| call_arg | callee: (ram, 0x818fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x819270, 8) |
| call_arg | callee: (ram, 0x819270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e7a80["FUN_004e7a80"]
    FUN_00818db0_callee["FUN_00818db0"]
    FUN_004e7a80 -->|"call"| FUN_00818db0_callee
    FUN_0081a300_callee["FUN_0081a300"]
    FUN_004e7a80 -->|"call"| FUN_0081a300_callee
    FUN_00819860_callee["FUN_00819860"]
    FUN_004e7a80 -->|"call"| FUN_00819860_callee
    FUN_00818db0_callee["FUN_00818db0"]
    FUN_004e7a80 -->|"call"| FUN_00818db0_callee
    FUN_0081c600_callee["FUN_0081c600"]
    FUN_004e7a80 -->|"call"| FUN_0081c600_callee
    FUN_008192b0_callee["FUN_008192b0"]
    FUN_004e7a80 -->|"call"| FUN_008192b0_callee
    FUN_00818f90_callee["FUN_00818f90"]
    FUN_004e7a80 -->|"call"| FUN_00818f90_callee
    FUN_00818e70_callee["FUN_00818e70"]
    FUN_004e7a80 -->|"call"| FUN_00818e70_callee
    FUN_00818d70_callee["FUN_00818d70"]
    FUN_004e7a80 -->|"call"| FUN_00818d70_callee
    FUN_00819390_callee["FUN_00819390"]
    FUN_004e7a80 -->|"call"| FUN_00819390_callee
    FUN_00818fb0_callee["FUN_00818fb0"]
    FUN_004e7a80 -->|"call"| FUN_00818fb0_callee
    FUN_00819270_callee["FUN_00819270"]
    FUN_004e7a80 -->|"call"| FUN_00819270_callee
    FUN_00819270_callee["FUN_00819270"]
    FUN_004e7a80 -->|"call"| FUN_00819270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00818db0` | `—` | `0x818db0` | `0x4e7a85` | No | No |  |
| `FUN_0081a300` | `—` | `0x81a300` | `0x4e7a94` | No | No |  |
| `FUN_00819860` | `—` | `0x819860` | `0x4e7a9c` | No | No |  |
| `FUN_00818db0` | `—` | `0x818db0` | `0x4e7aae` | No | No |  |
| `FUN_0081c600` | `—` | `0x81c600` | `0x4e7ac2` | No | No |  |
| `FUN_008192b0` | `—` | `0x8192b0` | `0x4e7ad6` | No | No |  |
| `FUN_00818f90` | `—` | `0x818f90` | `0x4e7ae2` | No | No |  |
| `FUN_00818e70` | `—` | `0x818e70` | `0x4e7ae8` | No | No |  |
| `FUN_00818d70` | `—` | `0x818d70` | `0x4e7af4` | No | No |  |
| `FUN_00819390` | `—` | `0x819390` | `0x4e7b07` | No | No |  |
| `FUN_00818fb0` | `—` | `0x818fb0` | `0x4e7b11` | No | No |  |
| `FUN_00819270` | `—` | `0x819270` | `0x4e7b59` | No | No |  |
| `FUN_00819270` | `—` | `0x819270` | `0x4e7b66` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7ce4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
