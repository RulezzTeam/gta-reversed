# Function: `RtlUnwind`

> **Qualified Name:** `KERNEL32.DLL::RtlUnwind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836afc` |
| **Signature** | `void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)` |
| **Return Type** | `void` |
| **Namespace** | `KERNEL32.DLL` |
| **Class** | `KERNEL32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `RtlUnwind` @ `0x90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | TargetFrame | typedef PVOID void * | stack[4] |
| 1 | TargetIp | typedef PVOID void * | stack[8] |
| 2 | ExceptionRecord | typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | stack[12] |
| 3 | ReturnValue | typedef PVOID void * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x836afc\n0x836afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836afc | 0x836afc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `ExceptionRecord` | param | 1 |
| `ReturnValue` | param | 1 |
| `TargetFrame` | param | 1 |
| `TargetIp` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetFrame | typedef PVOID void * |
| parameter | TargetIp | typedef PVOID void * |
| parameter | ExceptionRecord | typedef PEXCEPTION_RECORD EXCEPTION_R... |
| parameter | ReturnValue | typedef PVOID void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858210, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RtlUnwind["RtlUnwind"]
    _UnwindNestedFrames_caller["_UnwindNestedFrames"]
    _UnwindNestedFrames_caller --> RtlUnwind
    __global_unwind2_caller["__global_unwind2"]
    __global_unwind2_caller --> RtlUnwind
    None_callee[""]
    RtlUnwind -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_UnwindNestedFrames` | `—` | `0x82154e` |
| `__global_unwind2` | `—` | `0x821894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858210` | `—` | `0x858210` | `0x836afc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8218a7` | __global_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821572` | _UnwindNestedFrames | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858210` | — | KERNEL32.DLL::RtlUnwind | KERNEL32.DLL | INDIRECTION | No | Yes |
| `0x90` | — | KERNEL32.DLL::RtlUnwind | KERNEL32.DLL | COMPUTED_JUMP | No | Yes |

## Class Context: `KERNEL32.DLL`

```mermaid
classDiagram
    class KERNEL32_DLL {
        GetModuleHandleA()
        GetProcAddress()
        LoadLibraryA()
        RtlUnwind()
    }
    note "No inheritance relations found"
```

