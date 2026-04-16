# Function: `FUN_007dc760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc760` |
| **Signature** | `undefined FUN_007dc760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc760\n0x7dc773"]
    BB1["Block 1\n0x7dc82c\n0x7dc830"]
    BB2["Block 2\n0x7dc904\n0x7dc9ab"]
    BB3["Block 3\n0x7dc836\n0x7dc903"]
    BB4["Block 4\n0x7dc779\n0x7dc783"]
    BB5["Block 5\n0x7dc785\n0x7dc78c"]
    BB6["Block 6\n0x7dc78e\n0x7dc795"]
    BB7["Block 7\n0x7dc7aa\n0x7dc82b"]
    BB8["Block 8\n0x7dc797\n0x7dc7a9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc760 | 0x7dc773 | 0 | 2 |
| 1 | 0x7dc82c | 0x7dc830 | 1 | 2 |
| 2 | 0x7dc904 | 0x7dc9ab | 1 | 0 |
| 3 | 0x7dc836 | 0x7dc903 | 1 | 0 |
| 4 | 0x7dc779 | 0x7dc783 | 1 | 2 |
| 5 | 0x7dc785 | 0x7dc78c | 1 | 2 |
| 6 | 0x7dc78e | 0x7dc795 | 2 | 2 |
| 7 | 0x7dc7aa | 0x7dc82b | 2 | 0 |
| 8 | 0x7dc797 | 0x7dc7a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_8` | local | 26 |
| `param_1` | param | 1 |
| `param_2` | param | 29 |
| `param_3` | param | 25 |
| `pbVar1` | local | 1 |
| `uStack_3` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_5` | local | 8 |
| `uStack_6` | local | 8 |
| `uStack_7` | local | 16 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dc760["FUN_007dc760"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dc760
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dc760 -->|"call"| FUN_007d3510_callee
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dc760 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dc760 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc760 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc760 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dc760 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dc760 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc760 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc760 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc760 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc79d` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc7b7` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc7c4` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc7d1` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc7d7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc7e4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc7f1` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc7fe` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc812` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc81f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc888` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc895` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc89b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc8a8` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc8b5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc8c2` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc8f7` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc930` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc93d` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc943` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc950` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc95d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc96a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc99f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d004e` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
