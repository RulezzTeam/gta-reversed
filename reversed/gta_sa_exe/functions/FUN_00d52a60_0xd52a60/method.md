# Function: `FUN_00d52a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd52a60` |
| **Signature** | `undefined FUN_00d52a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0xd52a60\n0xd52a60"]
    BB1["Block 1\n0xd52a62\n0xd52a85"]
    BB2["Block 2\n0xd52ace\n0xd52b32"]
    BB3["Block 3\n0xd52b34\n0xd52b34"]
    BB4["Block 4\n0xd52b39\n0xd52b64"]
    BB5["Block 5\n0xd52b66\n0xd52b79"]
    BB6["Block 6\n0xd52b7b\n0xd52b96"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd52a60 | 0xd52a60 | 0 | 2 |
| 1 | 0xd52a62 | 0xd52a85 | 1 | 0 |
| 2 | 0xd52ace | 0xd52b32 | 1 | 2 |
| 3 | 0xd52b34 | 0xd52b34 | 1 | 1 |
| 4 | 0xd52b39 | 0xd52b64 | 2 | 1 |
| 5 | 0xd52b66 | 0xd52b79 | 2 | 2 |
| 6 | 0xd52b7b | 0xd52b96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 2 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `bVar21` | local | 2 |
| `bVar9` | local | 2 |
| `cVar5` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_var` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_CF` | local | 1 |
| `in_DS` | local | 2 |
| `in_ECX` | local | 1 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_SS` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `piVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 8 |
| `uVar8` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd52a8c, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0xd52af7, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x1, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x172583c7, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d52a60["FUN_00d52a60"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_00d52a60
    FUN_00d52a8c_callee["FUN_00d52a8c"]
    FUN_00d52a60 -->|"call"| FUN_00d52a8c_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52a60 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d52a8c` | `—` | `0xd52a8c` | `0xd52a7f` | No | No |  |
| `0xd52af7` | `—` | `0xd52af7` | `0xd52aeb` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0xd52af6` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52b0b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52b0b` | No | No |  |
| `0x172583c7` | `—` | `0x172583c7` | `0xd52b25` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52b8b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52b8b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c430` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c474` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd52ace` | FUN_00d52a60 | FUN_00d52a60 | — | CONDITIONAL_JUMP | No | Yes |
