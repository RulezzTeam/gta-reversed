# Function: `FUN_005b3de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3de0` |
| **Signature** | `undefined FUN_005b3de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3de0\n0x5b3e1c"]
    BB1["Block 1\n0x5b3e1e\n0x5b3e2d"]
    BB2["Block 2\n0x5b3e33\n0x5b3e58"]
    BB3["Block 3\n0x5b3e62\n0x5b3e67"]
    BB4["Block 4\n0x5b3ef6\n0x5b3f29"]
    BB5["Block 5\n0x5b3e6d\n0x5b3e6e"]
    BB6["Block 6\n0x5b3eb9\n0x5b3ef4"]
    BB7["Block 7\n0x5b3e70\n0x5b3e71"]
    BB8["Block 8\n0x5b3e77\n0x5b3eb7"]
    BB9["Block 9\n0x5b3f2c\n0x5b3f92"]
    BB10["Block 10\n0x5b3f94\n0x5b3f99"]
    BB11["Block 11\n0x5b3f9d\n0x5b3fa5"]
    BB12["Block 12\n0x5b3e5a\n0x5b3e61"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3de0 | 0x5b3e1c | 0 | 2 |
| 1 | 0x5b3e1e | 0x5b3e2d | 1 | 2 |
| 2 | 0x5b3e33 | 0x5b3e58 | 2 | 2 |
| 3 | 0x5b3e62 | 0x5b3e67 | 1 | 2 |
| 4 | 0x5b3ef6 | 0x5b3f29 | 1 | 1 |
| 5 | 0x5b3e6d | 0x5b3e6e | 1 | 2 |
| 6 | 0x5b3eb9 | 0x5b3ef4 | 1 | 1 |
| 7 | 0x5b3e70 | 0x5b3e71 | 1 | 2 |
| 8 | 0x5b3e77 | 0x5b3eb7 | 1 | 1 |
| 9 | 0x5b3f2c | 0x5b3f92 | 5 | 2 |
| 10 | 0x5b3f94 | 0x5b3f99 | 1 | 1 |
| 11 | 0x5b3f9d | 0x5b3fa5 | 2 | 0 |
| 12 | 0x5b3e5a | 0x5b3e61 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_40` | local | 11 |
| `auStack_44` | local | 11 |
| `fStack_4c` | local | 9 |
| `iStack_48` | local | 3 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `puVar3` | local | 1 |
| `uStack_3c` | local | 11 |
| `uStack_50` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c66b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5b3b20, 8) |
| call_arg | callee: (ram, 0x4c47e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3de0["FUN_005b3de0"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b3de0
    _sscanf_callee["_sscanf"]
    FUN_005b3de0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3de0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3de0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3de0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3de0 -->|"call"| _sscanf_callee
    FUN_004c66b0_callee["FUN_004c66b0"]
    FUN_005b3de0 -->|"call"| FUN_004c66b0_callee
    None_callee[""]
    FUN_005b3de0 --->|"indirect"| None_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b3de0 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b3de0 -->|"call"| FUN_004c4b40_callee
    FUN_005b3b20_callee["FUN_005b3b20"]
    FUN_005b3de0 -->|"call"| FUN_005b3b20_callee
    FUN_004c47e0_callee["FUN_004c47e0"]
    FUN_005b3de0 -->|"call"| FUN_004c47e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3e11` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3e4d` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3eaf` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3eec` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3f24` | No | No |  |
| `FUN_004c66b0` | `—` | `0x4c66b0` | `0x5b3f32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b3f40` | Yes | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b3f51` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b3f63` | No | No |  |
| `FUN_005b3b20` | `—` | `0x5b3b20` | `0x5b3f7b` | No | No |  |
| `FUN_004c47e0` | `—` | `0x4c47e0` | `0x5b3f8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b862c` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
