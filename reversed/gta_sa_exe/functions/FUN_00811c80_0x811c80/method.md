# Function: `FUN_00811c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811c80` |
| **Signature** | `undefined FUN_00811c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x811c80\n0x811c91"]
    BB1["Block 1\n0x811c93\n0x811cb4"]
    BB2["Block 2\n0x811de0\n0x811de3"]
    BB3["Block 3\n0x811cba\n0x811cbf"]
    BB4["Block 4\n0x811cc1\n0x811cc1"]
    BB5["Block 5\n0x811cc1\n0x811cc1"]
    BB6["Block 6\n0x811cc3\n0x811cc8"]
    BB7["Block 7\n0x811ccb\n0x811cd1"]
    BB8["Block 8\n0x811cd3\n0x811cd8"]
    BB9["Block 9\n0x811cda\n0x811cdc"]
    BB10["Block 10\n0x811cde\n0x811ce4"]
    BB11["Block 11\n0x811ce7\n0x811cf9"]
    BB12["Block 12\n0x811d81\n0x811d97"]
    BB13["Block 13\n0x811d9b\n0x811dad"]
    BB14["Block 14\n0x811daf\n0x811db8"]
    BB15["Block 15\n0x811d77\n0x811d80"]
    BB16["Block 16\n0x811d31\n0x811d45"]
    BB17["Block 17\n0x811d48\n0x811d5a"]
    BB18["Block 18\n0x811d69\n0x811d75"]
    BB19["Block 19\n0x811d5c\n0x811d65"]
    BB20["Block 20\n0x811dba\n0x811dba"]
    BB21["Block 21\n0x811dbc\n0x811dda"]
    BB22["Block 22\n0x811de0\n0x811de3"]
    BB23["Block 23\n0x811d1c\n0x811d30"]
    BB24["Block 24\n0x811d0e\n0x811d1b"]
    BB25["Block 25\n0x811d00\n0x811d0d"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB22
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"switch case"| BB25
    BB11 -->|"switch case"| BB24
    BB11 -->|"switch case"| BB23
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB22
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x811c80 | 0x811c91 | 0 | 2 |
| 1 | 0x811c93 | 0x811cb4 | 1 | 2 |
| 2 | 0x811de0 | 0x811de3 | 1 | 0 |
| 3 | 0x811cba | 0x811cbf | 1 | 1 |
| 4 | 0x811cc1 | 0x811cc1 | 2 | 2 |
| 5 | 0x811cc1 | 0x811cc1 | 1 | 1 |
| 6 | 0x811cc3 | 0x811cc8 | 1 | 1 |
| 7 | 0x811ccb | 0x811cd1 | 2 | 2 |
| 8 | 0x811cd3 | 0x811cd8 | 1 | 2 |
| 9 | 0x811cda | 0x811cdc | 1 | 2 |
| 10 | 0x811cde | 0x811ce4 | 2 | 1 |
| 11 | 0x811ce7 | 0x811cf9 | 3 | 7 |
| 12 | 0x811d81 | 0x811d97 | 1 | 1 |
| 13 | 0x811d9b | 0x811dad | 2 | 2 |
| 14 | 0x811daf | 0x811db8 | 1 | 2 |
| 15 | 0x811d77 | 0x811d80 | 1 | 0 |
| 16 | 0x811d31 | 0x811d45 | 1 | 1 |
| 17 | 0x811d48 | 0x811d5a | 2 | 2 |
| 18 | 0x811d69 | 0x811d75 | 2 | 1 |
| 19 | 0x811d5c | 0x811d65 | 1 | 2 |
| 20 | 0x811dba | 0x811dba | 2 | 1 |
| 21 | 0x811dbc | 0x811dda | 2 | 1 |
| 22 | 0x811de0 | 0x811de3 | 2 | 0 |
| 23 | 0x811d1c | 0x811d30 | 1 | 0 |
| 24 | 0x811d0e | 0x811d1b | 1 | 0 |
| 25 | 0x811d00 | 0x811d0d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 9 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x810ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x816280, 8) |
| call_arg | callee: (ram, 0x816280, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x100000b9 |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00811c80["FUN_00811c80"]
    FUN_006a2980_caller["FUN_006a2980"]
    FUN_006a2980_caller --> FUN_00811c80
    None_callee[""]
    FUN_00811c80 --->|"indirect"| None_callee
    FUN_00810ca0_callee["FUN_00810ca0"]
    FUN_00811c80 -->|"call"| FUN_00810ca0_callee
    FUN_00816280_callee["FUN_00816280"]
    FUN_00811c80 -->|"call"| FUN_00816280_callee
    FUN_00816280_callee["FUN_00816280"]
    FUN_00811c80 -->|"call"| FUN_00816280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a2980` | `—` | `0x6a2980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x811ca5` | Yes | No |  |
| `FUN_00810ca0` | `—` | `0x810ca0` | `0x811cdf` | No | No |  |
| `FUN_00816280` | `—` | `0x816280` | `0x811dcd` | No | No |  |
| `FUN_00816280` | `—` | `0x816280` | `0x811dd5` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8852` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810d94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81148d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2988` | FUN_006a2980 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab74` | — | FUN_00811c80 | — | READ | Yes | Yes |
