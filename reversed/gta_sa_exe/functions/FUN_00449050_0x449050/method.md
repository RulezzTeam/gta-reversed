# Function: `FUN_00449050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449050` |
| **Signature** | `undefined FUN_00449050(void)` |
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
    BB0["Block 0\n0x449050\n0x44906e"]
    BB1["Block 1\n0x449070\n0x449070"]
    BB2["Block 2\n0x449072\n0x449077"]
    BB3["Block 3\n0x449079\n0x449087"]
    BB4["Block 4\n0x44908c\n0x4490cd"]
    BB5["Block 5\n0x4490e6\n0x4490ef"]
    BB6["Block 6\n0x4490cf\n0x4490d8"]
    BB7["Block 7\n0x4490da\n0x4490e3"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449050 | 0x44906e | 0 | 2 |
| 1 | 0x449070 | 0x449070 | 1 | 1 |
| 2 | 0x449072 | 0x449077 | 2 | 2 |
| 3 | 0x449079 | 0x449087 | 1 | 1 |
| 4 | 0x44908c | 0x4490cd | 2 | 2 |
| 5 | 0x4490e6 | 0x4490ef | 1 | 0 |
| 6 | 0x4490cf | 0x4490d8 | 1 | 2 |
| 7 | 0x4490da | 0x4490e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar1` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00449050["FUN_00449050"]
    FUN_00449a50_caller["FUN_00449a50"]
    FUN_00449a50_caller --> FUN_00449050
    FUN_00449900_caller["FUN_00449900"]
    FUN_00449900_caller --> FUN_00449050
    FUN_00535300_callee["FUN_00535300"]
    FUN_00449050 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00449050 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00449050 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00449050 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_00449050 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449a50` | `—` | `0x449a50` |
| `FUN_00449900` | `—` | `0x449900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x449061` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x44907b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x449087` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x44909b` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x4490c6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4499ba` | FUN_00449900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b0a` | FUN_00449a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
