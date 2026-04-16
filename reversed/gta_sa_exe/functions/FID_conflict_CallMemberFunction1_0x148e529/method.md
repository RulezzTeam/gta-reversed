# Function: `FID_conflict:_CallMemberFunction1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e529` |
| **Signature** | `undefined FID_conflict:_CallMemberFunction1(void)` |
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
 void __stdcall _CallMemberFunction1(void *,void *,void *)
 void __stdcall _CallMemberFunction2(void *,void *,void *,int)

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148e529\n0x148e52e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e529 | 0x148e52e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | UNRECOVERED_JUMPTABLE | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__CallMemberFunction1["FID_conflict:_CallMemberFunction1"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FID_conflict__CallMemberFunction1
    ___DestructExceptionObject_caller["___DestructExceptionObject"]
    ___DestructExceptionObject_caller --> FID_conflict__CallMemberFunction1
    None_callee[""]
    FID_conflict__CallMemberFunction1 -->|"call"| None_callee
    None_callee[""]
    FID_conflict__CallMemberFunction1 -->|"call"| None_callee
    None_callee[""]
    FID_conflict__CallMemberFunction1 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `___DestructExceptionObject` | `—` | `0x148fed5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x148e52b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x148e52b` | No | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x148e52e` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148fefa` | ___DestructExceptionObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149022c` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149023d` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
