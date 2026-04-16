# Function: `GetProcAddress`

> **Qualified Name:** `KERNEL32.DLL::GetProcAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e40c` |
| **Signature** | `FARPROC GetProcAddress(HMODULE hModule, LPCSTR lpProcName)` |
| **Return Type** | `typedef FARPROC FARPROC *` |
| **Namespace** | `KERNEL32.DLL` |
| **Class** | `KERNEL32.DLL` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `GetProcAddress` @ `0x27` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | hModule | typedef HMODULE HINSTANCE | stack[4] |
| 1 | lpProcName | typedef LPCSTR CHAR * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x81e40c\n0x81e40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81e40c | 0x81e40c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hModule` | param | 1 |
| `lpProcName` | param | 1 |
| `pFVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hModule | typedef HMODULE HINSTANCE |
| parameter | lpProcName | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85806c, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    GetProcAddress["GetProcAddress"]
    FUN_004033f5_caller["FUN_004033f5"]
    FUN_004033f5_caller --> GetProcAddress
    FUN_0156bbfb_caller["FUN_0156bbfb"]
    FUN_0156bbfb_caller --> GetProcAddress
    FUN_00402370_caller["FUN_00402370"]
    FUN_00402370_caller --> GetProcAddress
    None_callee[""]
    GetProcAddress -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004033f5` | `—` | `0x4033f5` |
| `FUN_0156bbfb` | `—` | `0x156bbfb` |
| `FUN_00402370` | `—` | `0x402370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85806c` | `—` | `0x85806c` | `0x81e40c` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4034dd` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403510` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc08` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc1f` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc36` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc4d` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc64` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc7b` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bc92` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bca9` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bcc0` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bcd7` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bcee` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd05` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd1c` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd33` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd4a` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd61` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd78` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bd8f` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bda6` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bdbd` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bdd4` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bdeb` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be02` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be19` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be30` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be47` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be5e` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be75` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156be8c` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bea3` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156beba` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bed1` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bee8` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156beff` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf16` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf2d` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf44` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf5b` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf72` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bf89` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bfa0` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40237d` | FUN_00402370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402405` | FUN_00402370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402421` | FUN_00402370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402472` | FUN_00402370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40248e` | FUN_00402370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402ec7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40301a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403037` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403054` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403071` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40308e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4030ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4030c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4030e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403102` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40311f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40313c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403159` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403176` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403193` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4031b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4031cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4031ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403207` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403224` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40325e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85806c` | — | KERNEL32.DLL::GetProcAddress | KERNEL32.DLL | INDIRECTION | No | Yes |
| `0x27` | — | KERNEL32.DLL::GetProcAddress | KERNEL32.DLL | COMPUTED_JUMP | No | Yes |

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

