# Function: `FUN_011579f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11579f0` |
| **Signature** | `undefined FUN_011579f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x11579f0\n0x11579f8"]
    BB1["Block 1\n0x11579fa\n0x1157a00"]
    BB2["Block 2\n0x1157a09\n0x1157a9b"]
    BB3["Block 3\n0x1157aa0\n0x1157ab8"]
    BB4["Block 4\n0x1157aba\n0x1157abe"]
    BB5["Block 5\n0x1157b08\n0x1157b10"]
    BB6["Block 6\n0x1157ac0\n0x1157b07"]
    BB7["Block 7\n0x1157a02\n0x1157a08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11579f0 | 0x11579f8 | 0 | 2 |
| 1 | 0x11579fa | 0x1157a00 | 1 | 2 |
| 2 | 0x1157a09 | 0x1157a9b | 2 | 1 |
| 3 | 0x1157aa0 | 0x1157ab8 | 2 | 2 |
| 4 | 0x1157aba | 0x1157abe | 1 | 2 |
| 5 | 0x1157b08 | 0x1157b10 | 1 | 0 |
| 6 | 0x1157ac0 | 0x1157b07 | 1 | 0 |
| 7 | 0x1157a02 | 0x1157a08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar3` | local | 3 |
| `uStack_3d` | local | 4 |
| `uStack_3e` | local | 4 |
| `uStack_3f` | local | 4 |
| `uStack_40` | local | 4 |
| `uStack_41` | local | 4 |
| `uStack_42` | local | 4 |
| `uStack_43` | local | 2 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 4 |
| `uStack_4c` | local | 4 |
| `uVar2` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined1 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11570c0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011579f0["FUN_011579f0"]
    FUN_01157d60_caller["FUN_01157d60"]
    FUN_01157d60_caller --> FUN_011579f0
    FUN_011570c0_callee["FUN_011570c0"]
    FUN_011579f0 -->|"call"| FUN_011570c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157d60` | `—` | `0x1157d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011570c0` | `—` | `0x11570c0` | `0x1157a8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157e00` | FUN_01157d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
