# Function: `strchr`

> **Qualified Name:** `<EXTERNAL>::strchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c350` |
| **Signature** | `char * strchr(char * __s, int __c)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c350` .. `0x31c35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c350
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strchr(char * __s, int __c)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strchr @ 0xe3e120 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __c | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |
| __c | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c350 | — |
| stmt_0 | StmtNode | call | 0x31c35c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c35c | (register, 0x4000, 8) = (ram, 0xe3e120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0xe3e120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31c35c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c350\n0x31c35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c350 | 0x31c35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c350\n0x31c35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c350 | 0x31c35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |
| parameter | __c | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strchr["strchr"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> strchr
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strchr
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> strchr
    FindRelatedIplSlot_caller["FindRelatedIplSlot"]
    FindRelatedIplSlot_caller --> strchr
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> strchr
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strchr
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> strchr
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> strchr
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> strchr
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> strchr
    GetModelCDName_caller["GetModelCDName"]
    GetModelCDName_caller --> strchr
    LoadEntry_caller["LoadEntry"]
    LoadEntry_caller --> strchr
    OpenFile_caller["OpenFile"]
    OpenFile_caller --> strchr
    alIsExtensionPresent_caller["alIsExtensionPresent"]
    alIsExtensionPresent_caller --> strchr
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> strchr
    aluInitPanning_caller["aluInitPanning"]
    aluInitPanning_caller --> strchr
    OSWOpenFile_caller["OSWOpenFile"]
    OSWOpenFile_caller --> strchr
    rwES2fopen_caller["rwES2fopen"]
    rwES2fopen_caller --> strchr
    strchr_callee["strchr"]
    strchr -->|"call"| strchr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `FindRelatedIplSlot` | `CIplStore` | `0x43c1a0` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `GetModelCDName` | `CStreaming` | `0x491320` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `OpenFile` | `CFileMgr` | `0x5d2b74` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `aluInitPanning` | `—` | `0x413af0` |
| `OSWOpenFile` | `—` | `0x5d29d0` |
| `rwES2fopen` | `—` | `0x37d5ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strchr` | `<EXTERNAL>` | `0xe3e120` | `0x31c35c` | No | Yes | strchr |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37d608` | rwES2fopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383a5c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383a68` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383a84` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b3c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb1b0` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413e10` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413e40` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdd80` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe1d0` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe588` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406ab8` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b950` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b968` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c1dc` | CIplStore::FindRelatedIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c374` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4512f8` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470284` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9a4` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4913c0` | CStreaming::GetModelCDName | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495304` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a0c` | OSWOpenFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ac0` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2bcc` | CFileMgr::OpenFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657bdc` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::strchr | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

