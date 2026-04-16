# Function: `FUN_00d53b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53b90` |
| **Signature** | `undefined FUN_00d53b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xd53b90\n0xd53b90"]
    BB1["Block 1\n0xd53b96\n0x1eaf735"]
    BB2["Block 2\n0xd53c8d\n0xd53d27"]
    BB3["Block 3\n0xd53d29\n0xd53d40"]
    BB4["Block 4\n0xd53d43\n0xd53d5d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53b90 | 0xd53b90 | 0 | 2 |
| 1 | 0xd53b96 | 0x1eaf735 | 1 | 0 |
| 2 | 0xd53c8d | 0xd53d27 | 1 | 1 |
| 3 | 0xd53d29 | 0xd53d40 | 2 | 2 |
| 4 | 0xd53d43 | 0xd53d5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `extraout_EDX` | local | 1 |
| `iVar1` | local | 1 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `in_ZF` | local | 1 |
| `param_1` | param | 3 |
| `pcVar3` | local | 1 |
| `sVar5` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53bc2, 8) |
| call_arg | callee: (ram, 0xd53cb9, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17259589, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53b90["FUN_00d53b90"]
    FUN_00d531f0_caller["FUN_00d531f0"]
    FUN_00d531f0_caller --> FUN_00d53b90
    FUN_00d53bc2_callee["FUN_00d53bc2"]
    FUN_00d53b90 -->|"call"| FUN_00d53bc2_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
    None_callee[""]
    FUN_00d53b90 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d531f0` | `—` | `0xd531f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53bc2` | `—` | `0xd53bc2` | `0xd53bb6` | No | No |  |
| `0xd53cb9` | `—` | `0xd53cb9` | `0xd53cad` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd53ccd` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd53ccd` | No | No |  |
| `0x17259589` | `—` | `0x17259589` | `0xd53ce7` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd53d52` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd53d52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53215` | FUN_00d531f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd53c8d` | FUN_00d53b90 | FUN_00d53b90 | — | CONDITIONAL_JUMP | No | Yes |
