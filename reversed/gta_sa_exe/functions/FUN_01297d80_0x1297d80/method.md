# Function: `FUN_01297d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1297d80` |
| **Signature** | `undefined FUN_01297d80(void)` |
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
    BB0["Block 0\n0x1297d80\n0x1297d80"]
    BB1["Block 1\n0x1297d86\n0x1297dd8"]
    BB2["Block 2\n0x1297f9c\n0x1297fef"]
    BB3["Block 3\n0x1297fef\n0x1297fef"]
    BB4["Block 4\n0x1297fef\n0x1298066"]
    BB5["Block 5\n0x1298069\n0x129807b"]
    BB6["Block 6\n0x129807f\n0x1298099"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1297d80 | 0x1297d80 | 0 | 2 |
| 1 | 0x1297d86 | 0x1297dd8 | 1 | 0 |
| 2 | 0x1297f9c | 0x1297fef | 1 | 1 |
| 3 | 0x1297fef | 0x1297fef | 2 | 2 |
| 4 | 0x1297fef | 0x1298066 | 1 | 1 |
| 5 | 0x1298069 | 0x129807b | 2 | 2 |
| 6 | 0x129807f | 0x1298099 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_18` | local | 6 |
| `cVar2` | local | 3 |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |
| `sVar5` | local | 3 |
| `uStack_c` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1297de0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x1297ff5, 8) |
| global_write | addr: (unique, 0x70400, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x1779d8c5, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01297d80["FUN_01297d80"]
    FUN_01242a00_caller["FUN_01242a00"]
    FUN_01242a00_caller --> FUN_01297d80
    FUN_01297de0_callee["FUN_01297de0"]
    FUN_01297d80 -->|"call"| FUN_01297de0_callee
    FUN_01297ff5_callee["FUN_01297ff5"]
    FUN_01297d80 -->|"call"| FUN_01297ff5_callee
    None_callee[""]
    FUN_01297d80 -->|"call"| None_callee
    None_callee[""]
    FUN_01297d80 -->|"call"| None_callee
    None_callee[""]
    FUN_01297d80 -->|"call"| None_callee
    None_callee[""]
    FUN_01297d80 -->|"call"| None_callee
    None_callee[""]
    FUN_01297d80 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242a00` | `—` | `0x1242a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01297de0` | `—` | `0x1297de0` | `0x1297dd3` | No | No |  |
| `FUN_01297ff5` | `—` | `0x1297ff5` | `0x1297fe9` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1298009` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1298009` | No | No |  |
| `0x1779d8c5` | `—` | `0x1779d8c5` | `0x1298023` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x129808e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x129808e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242a3d` | FUN_01242a00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1297f9c` | FUN_01297d80 | FUN_01297d80 | — | CONDITIONAL_JUMP | No | Yes |
