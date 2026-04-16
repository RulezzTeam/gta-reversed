# Function: `FUN_00722230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722230` |
| **Signature** | `undefined FUN_00722230(void)` |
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
    BB0["Block 0\n0x722230\n0x722256"]
    BB1["Block 1\n0x72226b\n0x72226f"]
    BB2["Block 2\n0x72227e\n0x72228c"]
    BB3["Block 3\n0x722293\n0x722383"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722230 | 0x722256 | 0 | 2 |
| 1 | 0x72226b | 0x72226f | 1 | 2 |
| 2 | 0x72227e | 0x72228c | 1 | 1 |
| 3 | 0x722293 | 0x722383 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `param_10` | param | 8 |
| `param_2` | param | 8 |
| `param_3` | param | 8 |
| `param_4` | param | 8 |
| `param_5` | param | 8 |
| `param_6` | param | 8 |
| `param_7` | param | 8 |
| `param_8` | param | 8 |
| `param_9` | param | 8 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | undefined2 |
| parameter | param_7 | undefined1 |
| parameter | param_6 | undefined1 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined2 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | ushort |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00722230["FUN_00722230"]
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_00722230
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_00722230 -->|"call"| FUN_0059ae70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00722230 -->|"call"| FUN_00749b70_callee
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_00722230 -->|"call"| FUN_00749e60_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_00722230 -->|"call"| FUN_007f0410_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_00722230 -->|"call"| FUN_0074bf20_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_00722230 -->|"call"| FUN_007328a0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_00722230 -->|"call"| FUN_0059bd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725120` | `—` | `0x725120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x722240` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x722293` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x7222a0` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x7222a7` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x7222ae` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x7222b6` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x7222d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x725a0d` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
