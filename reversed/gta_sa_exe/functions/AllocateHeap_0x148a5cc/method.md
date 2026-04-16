# Function: `AllocateHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a5cc` |
| **Signature** | `undefined AllocateHeap(void)` |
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
Library Function - Multiple Matches With Same Base Name
 private: void __thiscall ATL::CTempBuffer<char,128,class ATL::CCRTAllocator>::AllocateHeap(unsigned int)
 private: void __thiscall ATL::CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>::AllocateHeap(unsigned int)
 private: void __thiscall ATL::CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>::AllocateHeap(unsigned int)
 private: void __thiscall ATL::CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>::AllocateHeap(unsigned int)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148a5cc\n0x148a5e8"]
    BB1["Block 1\n0x148a5ea\n0x148a5ef"]
    BB2["Block 2\n0x148a5f4\n0x148a5ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a5cc | 0x148a5e8 | 0 | 2 |
| 1 | 0x148a5ea | 0x148a5ef | 1 | 1 |
| 2 | 0x148a5f4 | 0x148a5ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14889bc, 8) |
| call_arg | callee: (ram, 0x1489bec, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateHeap["AllocateHeap"]
    FUN_01489aec_caller["FUN_01489aec"]
    FUN_01489aec_caller --> AllocateHeap
    FUN_01489a8c_caller["FUN_01489a8c"]
    FUN_01489a8c_caller --> AllocateHeap
    FUN_014889bc_callee["FUN_014889bc"]
    AllocateHeap -->|"call"| FUN_014889bc_callee
    FUN_01489bec_callee["FUN_01489bec"]
    AllocateHeap -->|"call"| FUN_01489bec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489aec` | `—` | `0x1489aec` |
| `FUN_01489a8c` | `—` | `0x1489a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014889bc` | `—` | `0x14889bc` | `0x148a5d9` | No | No |  |
| `FUN_01489bec` | `—` | `0x1489bec` | `0x148a5ef` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489aa3` | FUN_01489a8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489b03` | FUN_01489aec | — | UNCONDITIONAL_CALL | Yes | Yes |
