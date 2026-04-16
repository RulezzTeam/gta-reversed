# Function: `FUN_00450fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450fb0` |
| **Signature** | `undefined FUN_00450fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x450fb0\n0x4510b4"]
    BB1["Block 1\n0x4510c1\n0x451169"]
    BB2["Block 2\n0x45116b\n0x451172"]
    BB3["Block 3\n0x45117e\n0x451233"]
    BB4["Block 4\n0x45123d\n0x45127d"]
    BB5["Block 5\n0x45127f\n0x451284"]
    BB6["Block 6\n0x451174\n0x451179"]
    BB7["Block 7\n0x451287\n0x4512ce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450fb0 | 0x4510b4 | 0 | 2 |
| 1 | 0x4510c1 | 0x451169 | 1 | 1 |
| 2 | 0x45116b | 0x451172 | 2 | 2 |
| 3 | 0x45117e | 0x451233 | 1 | 2 |
| 4 | 0x45123d | 0x45127d | 1 | 1 |
| 5 | 0x45127f | 0x451284 | 2 | 1 |
| 6 | 0x451174 | 0x451179 | 1 | 1 |
| 7 | 0x451287 | 0x4512ce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 9 |
| `bVar5` | local | 1 |
| `cVar8` | local | 1 |
| `fStack_4` | local | 9 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pbVar4` | local | 1 |
| `puVar1` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int * |
| parameter | param_3 | int |
| parameter | param_2 | char |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00450fb0["FUN_00450fb0"]
    FUN_00452270_caller["FUN_00452270"]
    FUN_00452270_caller --> FUN_00450fb0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450fb0 -->|"call"| FUN_00821b40_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450fb0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450fb0 -->|"call"| FUN_00420a10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00450fb0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00452270` | `—` | `0x452270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45116b` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x451244` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x451252` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45127f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x452644` | FUN_00452270 | — | UNCONDITIONAL_CALL | Yes | Yes |
