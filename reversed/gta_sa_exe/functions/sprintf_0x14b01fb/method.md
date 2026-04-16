# Function: `_sprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b01fb` |
| **Signature** | `int _sprintf(char * _Dest, char * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _sprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14b01fb\n0x14b0231"]
    BB1["Block 1\n0x14b0233\n0x14b0236"]
    BB2["Block 2\n0x14b0240\n0x14b024c"]
    BB3["Block 3\n0x14b0238\n0x14b023e"]
    BB4["Block 4\n0x14b024d\n0x14b0252"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b01fb | 0x14b0231 | 0 | 2 |
| 1 | 0x14b0233 | 0x14b0236 | 1 | 2 |
| 2 | 0x14b0240 | 0x14b024c | 1 | 1 |
| 3 | 0x14b0238 | 0x14b023e | 1 | 1 |
| 4 | 0x14b024d | 0x14b0252 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `_Dest` | param | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b174a, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x14b212a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _sprintf["_sprintf"]
    FUN_014a1aac_caller["FUN_014a1aac"]
    FUN_014a1aac_caller --> _sprintf
    FUN_014a1dfc_caller["FUN_014a1dfc"]
    FUN_014a1dfc_caller --> _sprintf
    FUN_014a961c_caller["FUN_014a961c"]
    FUN_014a961c_caller --> _sprintf
    FUN_014b174a_callee["FUN_014b174a"]
    _sprintf -->|"call"| FUN_014b174a_callee
    __flsbuf_callee["__flsbuf"]
    _sprintf -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1aac` | `—` | `0x14a1aac` |
| `FUN_014a1dfc` | `—` | `0x14a1dfc` |
| `FUN_014a961c` | `—` | `0x14a961c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b174a` | `—` | `0x14b174a` | `0x14b0225` | No | No |  |
| `__flsbuf` | `—` | `0x14b212a` | `0x14b0246` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1ae7` | FUN_014a1aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1e69` | FUN_014a1dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9646` | FUN_014a961c | — | UNCONDITIONAL_CALL | Yes | Yes |
