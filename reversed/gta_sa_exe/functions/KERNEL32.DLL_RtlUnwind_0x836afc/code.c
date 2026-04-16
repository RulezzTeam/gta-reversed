/*
 * Decompiled function
 * Entry address: 0x836afc
 * Qualified namespace: KERNEL32.DLL
 * Class / struct (namespace): KERNEL32.DLL
 * Signature: void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858210 | (global)
 * TYPE: typedef PVOID void * | typedef PVOID void
 * TYPE: typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | typedef PEXCEPTION_RECORD EXCEPTION_RECORD
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00836afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}

