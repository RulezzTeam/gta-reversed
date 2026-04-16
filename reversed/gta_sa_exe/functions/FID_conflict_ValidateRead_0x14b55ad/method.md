# Function: `FID_conflict:_ValidateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b55ad` |
| **Signature** | `undefined FID_conflict:_ValidateRead(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 int __cdecl _ValidateRead(void const *,unsigned int)
 int __cdecl _ValidateWrite(void *,unsigned int)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b55ad\n0x14b55c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b55ad | 0x14b55c8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x90909090, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__ValidateRead["FID_conflict:_ValidateRead"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FID_conflict__ValidateRead
    None_callee[""]
    FID_conflict__ValidateRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x14b3b34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b55b9` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3b99` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3bd3` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c1b` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c4e` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
